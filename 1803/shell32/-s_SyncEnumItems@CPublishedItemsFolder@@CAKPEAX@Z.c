/*
 * XREFs of ?s_SyncEnumItems@CPublishedItemsFolder@@CAKPEAX@Z @ 0x1802AF5A0
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItemsFolder::s_SyncEnumItems(__int64 a1)
{
  HRESULT v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  int inserted; // eax
  int v6; // ecx
  void *p; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_PublishedItems_EnumItemsThread_Start);
  v2 = SHBindToObject(0LL, *(LPCITEMIDLIST *)a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  *(_DWORD *)(a1 + 16) = v2;
  if ( v2 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, 0LL, 96LL, &v9);
    *(_DWORD *)(a1 + 16) = v4;
    if ( v4 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &p) )
      {
        inserted = DPA_InsertPtr(**(HDPA **)(a1 + 8), 0x7FFFFFFF, p);
        v6 = -2147024882;
        if ( inserted != -1 )
          v6 = 0;
        *(_DWORD *)(a1 + 16) = v6;
        if ( v6 < 0 )
        {
          CoTaskMemFree(p);
          if ( *(int *)(a1 + 16) < 0 )
            break;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, &ShellTask_PublishedItems_EnumItemsThread_Stop);
  return 0LL;
}
