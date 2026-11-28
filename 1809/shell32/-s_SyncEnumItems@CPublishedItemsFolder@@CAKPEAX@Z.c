/*
 * XREFs of ?s_SyncEnumItems@CPublishedItemsFolder@@CAKPEAX@Z @ 0x18030C3B0
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItemsFolder::s_SyncEnumItems(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  int inserted; // eax
  int v9; // ecx
  void *p; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_PublishedItems_EnumItemsThread_Start, a3);
  v4 = SHBindToObject(0LL, *(LPCITEMIDLIST *)a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  *(_DWORD *)(a1 + 16) = v4;
  if ( v4 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, 0LL, 96LL, &v12);
    *(_DWORD *)(a1 + 16) = v7;
    if ( v7 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v12 + 24LL))(v12, 1LL, &p) )
      {
        inserted = DPA_InsertPtr(**(HDPA **)(a1 + 8), 0x7FFFFFFF, p);
        v9 = -2147024882;
        if ( inserted != -1 )
          v9 = 0;
        *(_DWORD *)(a1 + 16) = v9;
        if ( v9 < 0 )
        {
          CoTaskMemFree(p);
          if ( *(int *)(a1 + 16) < 0 )
            break;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, (__int64)&ShellTask_PublishedItems_EnumItemsThread_Stop, v6);
  return 0LL;
}
