/*
 * XREFs of sub_18039907C @ 0x18039907C
 * Callers:
 *     sub_180394A10 @ 0x180394A10 (sub_180394A10.c)
 *     sub_180394D70 @ 0x180394D70 (sub_180394D70.c)
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 *     sub_180398D68 @ 0x180398D68 (sub_180398D68.c)
 * Callees:
 *     sub_18007A3A4 @ 0x18007A3A4 (sub_18007A3A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_180391860 @ 0x180391860 (sub_180391860.c)
 *     sub_18039539C @ 0x18039539C (sub_18039539C.c)
 *     sub_180397E80 @ 0x180397E80 (sub_180397E80.c)
 *     sub_180397FE8 @ 0x180397FE8 (sub_180397FE8.c)
 *     sub_180398908 @ 0x180398908 (sub_180398908.c)
 *     sub_180398A2C @ 0x180398A2C (sub_180398A2C.c)
 */

__int64 __fastcall sub_18039907C(
        __int64 a1,
        _OWORD *a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        __int64 (__fastcall ***a4)(_QWORD, const IID *, __int64))
{
  int v8; // eax
  int v9; // ebx
  void *v10; // rcx
  int v11; // eax
  _QWORD *v12; // rcx
  unsigned __int16 v13; // dx
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+38h] [rbp-50h] BYREF
  int v17; // [rsp+3Ch] [rbp-4Ch] BYREF
  int v18; // [rsp+40h] [rbp-48h] BYREF

  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), int *))(*a3)[9])(a3, &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = off_1806D3008;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
    {
      v13 = 88;
      goto LABEL_37;
    }
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), int *))(*a3)[13])(a3, &v17);
    v9 = v8;
    if ( v8 < 0 )
    {
      v12 = off_1806D3008;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      {
        v13 = 87;
        goto LABEL_37;
      }
    }
    else
    {
      v10 = off_1806D3008;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
        sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x51u, (__int64)&unk_180638AE0, v16);
      if ( !v16 && !v17 )
      {
        v11 = sub_180398A2C((__int64)v10, (__int64)a4, a3);
        v9 = v11;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
          sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x52u, (__int64)&unk_180638AE0, v11);
      }
      if ( v9 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64), int *))(*a4)[3])(a4, &v18);
        v9 = v8;
        if ( v8 < 0 )
        {
          v12 = off_1806D3008;
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          {
            v13 = 86;
            goto LABEL_37;
          }
        }
        else if ( v18 )
        {
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
            sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x53u, (__int64)&unk_180638AE0);
          v8 = sub_180391860((__int64)a2, (__int64)a4, 1, &hMem);
          v9 = v8;
          if ( v8 >= 0 )
          {
            sub_180397FE8(a1, (__int64)a2, (BYTE *)hMem);
            sub_180397E80(a1, a2, a4);
            LocalFree(hMem);
            return (unsigned int)v9;
          }
          v12 = off_1806D3008;
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          {
            v13 = 84;
LABEL_37:
            sub_1801D9B68(v12[12], v13, (__int64)&unk_180638AE0, v8);
          }
        }
        else
        {
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
            sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x55u, (__int64)&unk_180638AE0);
          if ( (int)sub_18039539C((__int64)a2, *(_QWORD *)(a1 + 1104)) >= 0 )
            sub_18007A3A4(&xmmword_18060A7E8, 2);
          sub_180398908(a1, (__int64)a2);
        }
      }
    }
  }
  return (unsigned int)v9;
}
