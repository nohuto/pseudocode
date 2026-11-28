/*
 * XREFs of sub_180277010 @ 0x180277010
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002E178 @ 0x18002E178 (sub_18002E178.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 *     sub_18055AA1C @ 0x18055AA1C (sub_18055AA1C.c)
 */

__int64 __fastcall sub_180277010(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  void *ppv; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v12[14]; // [rsp+30h] [rbp-49h] BYREF

  v6 = -2147467259;
  if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 16), &stru_1805F46A0, &ppv) >= 0 )
  {
    v7 = sub_18002E178((IUnknown *)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v7 )
    {
      memset(v12, 0, 0x68uLL);
      v12[1] = hInstance;
      v12[5] = sub_180277810;
      v12[7] = sub_1802782A0;
      v12[6] = a1 - 8;
      v12[0] = 0x8000000068LL;
      v12[2] = 1124LL;
      v8 = sub_18055A8A0(v12);
      v9 = v8;
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
        if ( a2(v8, a3) )
          return 0;
        else
          sub_18055AA1C(v9);
      }
    }
  }
  return v6;
}
