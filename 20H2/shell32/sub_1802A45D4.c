/*
 * XREFs of sub_1802A45D4 @ 0x1802A45D4
 * Callers:
 *     sub_1802A40B4 @ 0x1802A40B4 (sub_1802A40B4.c)
 *     sub_180349AF0 @ 0x180349AF0 (sub_180349AF0.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18029EB4C @ 0x18029EB4C (sub_18029EB4C.c)
 *     sub_1802A0668 @ 0x1802A0668 (sub_1802A0668.c)
 *     sub_1802A4014 @ 0x1802A4014 (sub_1802A4014.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802A45D4(__int128 *a1, __int64 a2, const wchar_t *a3, int a4, _DWORD *a5)
{
  __int64 v9; // rcx
  HRESULT v10; // ebx
  __int64 v11; // r8
  unsigned int v12; // edi
  __int64 v13; // rax
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 0x400) != 0 )
    sub_1800C8874((__int64)a1, (__int64)&unk_1806219B0, a3);
  *a5 = 0;
  ppv = 0LL;
  v10 = CoCreateInstance(&stru_18062FA68, 0LL, 4u, &stru_18062FAA0, &ppv);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, a3, &v16);
    if ( v10 >= 0 )
    {
      v12 = 2;
      if ( sub_1802A0668(a1) )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x1Bu, (__int64)&unk_18062FBC0);
        *a5 = 1;
      }
      else if ( !a4 )
      {
        v12 = 6;
      }
      if ( !qword_1806DB5C8 )
        sub_18029EB4C();
      *(_QWORD *)&v18 = &stru_1806D80B0;
      sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D80B0);
      if ( qword_1806DB5C8 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 104LL))(v16, v19);
        if ( v10 >= 0 )
        {
          if ( !*a5 )
            goto LABEL_20;
          v13 = v19[0];
          if ( !v19[0] )
            v13 = v19[1];
          if ( v13 )
          {
LABEL_20:
            v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1806DB5C8 + 32LL))(qword_1806DB5C8);
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
              sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x1Cu, (__int64)&unk_18062FBC0, v14);
          }
        }
      }
      LeaveCriticalSection(&stru_1806D80B0);
      if ( v10 >= 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x1Du, (__int64)&unk_18062FBC0, v12);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *))(*(_QWORD *)v16 + 72LL))(
                v16,
                v12,
                &stru_180602260);
        if ( v10 >= 0 )
        {
          sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D80E8);
          sub_1802A4014(a1, a2);
          LeaveCriticalSection(&stru_1806D80E8);
          v18 = 0LL;
          DWORD2(v18) = v12;
          LODWORD(v18) = 1;
          WinSqmAddToStream(0LL, 5107LL, 1LL, &v18);
        }
      }
    }
    v9 = v16;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v9, &stru_1806211D0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v10;
}
