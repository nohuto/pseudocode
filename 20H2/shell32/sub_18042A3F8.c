/*
 * XREFs of sub_18042A3F8 @ 0x18042A3F8
 * Callers:
 *     sub_180429E74 @ 0x180429E74 (sub_180429E74.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180429BA0 @ 0x180429BA0 (sub_180429BA0.c)
 */

__int64 __fastcall sub_18042A3F8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void (__fastcall ***a4)(_QWORD, void *, __int64 *),
        __int64 a5,
        __int64 a6)
{
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v16; // [rsp+38h] [rbp-51h] BYREF
  __int64 v17; // [rsp+40h] [rbp-49h] BYREF
  __int64 v18; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-39h] BYREF
  __int64 v20; // [rsp+58h] [rbp-31h] BYREF
  __int64 v21; // [rsp+60h] [rbp-29h]
  int v22; // [rsp+68h] [rbp-21h]
  _QWORD v23[2]; // [rsp+70h] [rbp-19h] BYREF
  int v24; // [rsp+80h] [rbp-9h]

  v10 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v17) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v19) >= 0 )
    {
      v11 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v20, &v18) >= 0 )
      {
        if ( v22 )
          goto LABEL_8;
        v12 = -v20;
        if ( !v20 )
          v12 = -v21;
        if ( v12 )
LABEL_8:
          v11 = 1LL;
        sub_180071A98(&v18);
      }
      v13 = 0;
      do
      {
        if ( v13 >= v19 )
          break;
        if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v17 + 32LL))(
               v17,
               v13,
               &stru_18060E120,
               &v16) >= 0 )
        {
          if ( !v11 || (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 80LL))(v16, v23) < 0 || v24 != v22 )
            goto LABEL_19;
          v14 = v23[0] - v20;
          if ( v23[0] == v20 )
            v14 = v23[1] - v21;
          if ( v14 )
LABEL_19:
            v10 = sub_180429BA0(a2, a3, v16, a4, a5, a6);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        ++v13;
      }
      while ( v10 );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v10;
}
