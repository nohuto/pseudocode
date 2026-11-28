/*
 * XREFs of sub_180398D68 @ 0x180398D68
 * Callers:
 *     sub_180395180 @ 0x180395180 (sub_180395180.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_1803962E0 @ 0x1803962E0 (sub_1803962E0.c)
 *     sub_180396824 @ 0x180396824 (sub_180396824.c)
 *     sub_180398CAC @ 0x180398CAC (sub_180398CAC.c)
 *     sub_180398EC4 @ 0x180398EC4 (sub_180398EC4.c)
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 */

__int64 __fastcall sub_180398D68(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  IUnknown *v17; // [rsp+40h] [rbp-28h] BYREF
  IID v18; // [rsp+48h] [rbp-20h] BYREF

  v8 = sub_1803962E0(a1, a2, a3, &v18);
  if ( v8 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x5Bu, (__int64)&unk_180638AE0, a3);
  }
  else
  {
    v8 = sub_180396824(a1, (__int64 *)&v18, 0, &v15, &v17);
    if ( v8 >= 0 )
    {
      v9 = 0;
      v8 = -2147467259;
      if ( a5 )
      {
        do
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a4 + 64LL))(a4, v9, &v16) >= 0 )
          {
            v11 = sub_180398EC4(v10, v16, v15);
            v13 = sub_180398CAC(v12, v16, v15);
            if ( v11 >= 0 || v13 >= 0 )
              v8 = 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          ++v9;
        }
        while ( v9 < a5 );
        if ( v8 >= 0 )
          v8 = sub_18039907C(a1, &v18, v15, v17);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
    }
  }
  return (unsigned int)v8;
}
