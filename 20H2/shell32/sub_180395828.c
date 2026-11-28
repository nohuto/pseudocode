/*
 * XREFs of sub_180395828 @ 0x180395828
 * Callers:
 *     sub_1803978D0 @ 0x1803978D0 (sub_1803978D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18039637C @ 0x18039637C (sub_18039637C.c)
 *     sub_1804967C8 @ 0x1804967C8 (sub_1804967C8.c)
 */

__int64 __fastcall sub_180395828(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = sub_1804967C8(0LL, a2, &v14);
  if ( v8 >= 0 )
  {
    v8 = sub_18039637C(a1, a3, v9, &v15);
    if ( v8 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xB2u, (__int64)&unk_180638AE0, v8);
      goto LABEL_17;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, v15);
    if ( v8 < 0 )
    {
      v11 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 2) == 0 )
        goto LABEL_13;
      v12 = 177;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 120LL))(a2, v14);
      if ( v8 >= 0 )
      {
        v10 = v14;
        *a4 = v14;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
LABEL_13:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
LABEL_17:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        return (unsigned int)v8;
      }
      v11 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 2) == 0 )
        goto LABEL_13;
      v12 = 176;
    }
    sub_1801D9B68(v11[12], v12, (__int64)&unk_180638AE0, v8);
    goto LABEL_13;
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xB3u, (__int64)&unk_180638AE0, v8);
  return (unsigned int)v8;
}
