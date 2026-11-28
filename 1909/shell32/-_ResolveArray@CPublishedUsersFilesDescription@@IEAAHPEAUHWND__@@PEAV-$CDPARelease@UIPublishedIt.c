/*
 * XREFs of ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x18046C4C4
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18046A7F0 (-Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800341F0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     IUnknown_ResolveItem @ 0x18021ED8C (IUnknown_ResolveItem.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::_ResolveArray(__int64 a1, __int64 a2, HDPA *a3)
{
  unsigned int v3; // edi
  int v5; // ebx
  int v6; // ebx
  INT_PTR v7; // rsi
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, __int64 *); // r15
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( *a3 )
    v5 = *(_DWORD *)*a3;
  else
    v5 = 0;
  v6 = v5 - 1;
  if ( v6 >= 0 )
  {
    v7 = v6;
    do
    {
      Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))g_pfn_DPA_GetPtr(*a3, v7);
      if ( (int)IUnknown_ResolveItem(Ptr, 0LL, &v10) < 0 )
      {
        g_pfn_DPA_DeletePtr(*a3, v6);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*Ptr)[2])(Ptr);
      }
      else if ( !v3 && !v10 )
      {
        goto LABEL_12;
      }
      v3 = 1;
LABEL_12:
      --v7;
      --v6;
    }
    while ( v6 >= 0 );
  }
  return v3;
}
