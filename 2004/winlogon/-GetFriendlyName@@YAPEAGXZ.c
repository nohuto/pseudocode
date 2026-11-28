/*
 * XREFs of ?GetFriendlyName@@YAPEAGXZ @ 0x14001D890
 * Callers:
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x14001D600 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

unsigned __int16 *GetFriendlyName(void)
{
  void *v0; // rbx
  void *v2; // rax
  DWORD LastError; // eax
  ULONG nSize; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v5; // [rsp+38h] [rbp+10h] BYREF

  nSize = 0;
  v0 = 0LL;
  if ( !GetUserNameExW(NameDisplay, 0LL, &nSize) && GetLastError() == 234 )
  {
    v2 = WLAlloc(2LL * nSize);
    v5 = v2;
    v0 = v2;
    if ( v2 )
    {
      if ( !GetUserNameExW(NameDisplay, (LPWSTR)v2, &nSize) )
      {
        UHHeapFree(&v5);
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            103LL,
            &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
            LastError);
        }
        return (unsigned __int16 *)v5;
      }
    }
  }
  return (unsigned __int16 *)v0;
}
