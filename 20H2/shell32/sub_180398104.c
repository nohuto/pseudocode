/*
 * XREFs of sub_180398104 @ 0x180398104
 * Callers:
 *     sub_180393C90 @ 0x180393C90 (sub_180393C90.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_18039256C @ 0x18039256C (sub_18039256C.c)
 *     sub_180392600 @ 0x180392600 (sub_180392600.c)
 *     sub_180395BD0 @ 0x180395BD0 (sub_180395BD0.c)
 *     sub_1803962E0 @ 0x1803962E0 (sub_1803962E0.c)
 *     sub_1803966C8 @ 0x1803966C8 (sub_1803966C8.c)
 *     sub_1803978D0 @ 0x1803978D0 (sub_1803978D0.c)
 *     sub_180397C04 @ 0x180397C04 (sub_180397C04.c)
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 *     sub_18039A058 @ 0x18039A058 (sub_18039A058.c)
 */

__int64 __fastcall sub_180398104(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  int v7; // edi
  int v8; // eax
  __int64 v9; // r9
  int v10; // eax
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r12
  __int64 v13; // rax
  int v14; // ebx
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // rcx
  unsigned __int16 v18; // dx
  _QWORD *v19; // rcx
  unsigned __int16 v20; // dx
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  IID v26; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v27[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = a4;
  v7 = sub_1803962E0(a1, a2, a3, &v26);
  if ( v7 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x3Eu, (__int64)&unk_180638AE0, a3);
  }
  else
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
      sub_18039A058(*((_QWORD *)off_1806D3008 + 12), 56LL, &unk_180638AE0, &v26);
    v8 = sub_18039256C((__int64)&v26, *(_WORD **)(a1 + 1104), (char *)v27);
    v7 = v8;
    if ( v8 < 0 )
    {
      v19 = off_1806D3008;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
      {
        v20 = 61;
        goto LABEL_38;
      }
    }
    else
    {
      v8 = sub_1803966C8(a1, (__int64 *)&v26, v27, 0, &v25);
      v7 = v8;
      if ( v8 >= 0 )
      {
        if ( (int)sub_180392600((LPCWCH)(a1 + 1072), v27, v25, (__int64)&stru_180605F50, &v24) < 0 )
        {
          v10 = sub_180395BD0(a1, (__int64)v27, v25, v9, &v24);
          v7 = v10;
          if ( v10 < 0 )
          {
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
              sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x3Bu, (__int64)&unk_180638AE0, v10);
            goto LABEL_31;
          }
        }
        v11 = v4[1];
        v12 = 0LL;
        v7 = -2147467259;
        if ( v11 )
        {
          do
          {
            if ( v12 < v4[1] )
            {
              v13 = *(_QWORD *)(*v4 + 8 * v12);
              v23 = v13;
              if ( v13 )
              {
                v14 = sub_180397C04(a1, (__int64)&v26, v13, v24);
                v15 = sub_1803978D0(a1, v23, v24);
                if ( v14 >= 0 || v15 >= 0 )
                  v7 = 0;
                v4 = a4;
              }
            }
            ++v12;
          }
          while ( v12 < v11 );
          if ( v7 >= 0 )
          {
            v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, WCHAR *, _QWORD, __int64))(*(_QWORD *)v24 + 32LL))(
                    v24,
                    a1 + 558,
                    a1 + 44,
                    v27,
                    *(_QWORD *)(a1 + 1112),
                    a1 + 1072);
            v7 = v16;
            if ( v16 < 0 )
            {
              v17 = off_1806D3008;
              if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 2) == 0 )
                goto LABEL_30;
              v18 = 58;
            }
            else
            {
              v16 = sub_18039907C(a1, &v26, v24, v25);
              v7 = v16;
              if ( v16 >= 0 )
                goto LABEL_30;
              v17 = off_1806D3008;
              if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 2) == 0 )
                goto LABEL_30;
              v18 = 57;
            }
            sub_1801D9B68(v17[12], v18, (__int64)&unk_180638AE0, v16);
          }
        }
LABEL_30:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
LABEL_31:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        return (unsigned int)v7;
      }
      v19 = off_1806D3008;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
      {
        v20 = 60;
LABEL_38:
        sub_1801D9B68(v19[12], v20, (__int64)&unk_180638AE0, v8);
      }
    }
  }
  return (unsigned int)v7;
}
