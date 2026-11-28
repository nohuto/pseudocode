/*
 * XREFs of sub_180398A2C @ 0x180398A2C
 * Callers:
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 * Callees:
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 */

__int64 __fastcall sub_180398A2C(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *))
{
  int v5; // eax
  unsigned int v6; // ebx
  char v7; // bp
  unsigned int v8; // edi
  int v9; // eax
  int (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-40h] BYREF

  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x46u, (__int64)&unk_180638AE0, v5);
  }
  else
  {
    v7 = 0;
    v6 = -2147467259;
    v8 = 0;
    do
    {
      if ( v8 >= v12 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a2 + 32LL))(
             a2,
             v8,
             &stru_180605F50,
             &v11) >= 0 )
      {
        if ( (unsigned int)sub_1800AD0A0(v11, a3) )
        {
          v7 = 1;
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v8);
          v6 = v9;
          if ( v9 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
            sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x45u, (__int64)&unk_180638AE0, v9);
        }
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v11)[2])(v11);
      }
      ++v8;
    }
    while ( !v7 );
  }
  return v6;
}
