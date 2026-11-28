/*
 * XREFs of ?GetFriendlyName@@YAPEAGXZ @ 0x140014E10
 * Callers:
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x140014B80 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 * Callees:
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140031428 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

WCHAR *GetFriendlyName(void)
{
  WCHAR *v0; // rbx
  WCHAR *v2; // rax
  DWORD LastError; // eax
  ULONG nSize; // [rsp+30h] [rbp+8h] BYREF
  WCHAR *v5; // [rsp+38h] [rbp+10h] BYREF

  nSize = 0;
  v0 = 0LL;
  if ( !GetUserNameExW(NameDisplay, 0LL, &nSize) && GetLastError() == 234 )
  {
    v2 = (WCHAR *)WLAlloc(2LL * nSize);
    v5 = v2;
    v0 = v2;
    if ( v2 )
    {
      if ( !GetUserNameExW(NameDisplay, v2, &nSize) )
      {
        UHHeapFree(&v5);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            103LL,
            &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
            LastError);
        }
        return v5;
      }
    }
  }
  return v0;
}
