/*
 * XREFs of sub_18006FAA4 @ 0x18006FAA4
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180070170 @ 0x180070170 (sub_180070170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006FAA4(__int64 a1, __int64 a2, char **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-98h]
  IStream *pstm; // [rsp+30h] [rbp-88h] BYREF
  __int64 v11; // [rsp+38h] [rbp-80h] BYREF
  _DWORD v12[20]; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  v4 = sub_180070170(a1, a2, &v11);
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, IStream **))v11)(v11, &stru_1805F6110, &pstm);
    if ( v4 >= 0 )
    {
      memset(v12, 0, sizeof(v12));
      v4 = ((__int64 (__fastcall *)(IStream *, _DWORD *, __int64))pstm->lpVtbl->Stat)(pstm, v12, 1LL);
      if ( v4 >= 0 )
      {
        v7 = v12[4] >> 1;
        v4 = sub_180062A10(v6, v5, 0LL, v12[4] >> 1, v9, a3);
        if ( v4 >= 0 )
          v4 = IStream_Read(pstm, *a3, 2 * v7);
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v4;
}
