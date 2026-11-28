/*
 * XREFs of sub_1801C8FF0 @ 0x1801C8FF0
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801C926C (SHELL32_CDBurn_OnDeviceChange_0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800D6BD8 @ 0x1800D6BD8 (sub_1800D6BD8.c)
 *     sub_1800D6C4C @ 0x1800D6C4C (sub_1800D6C4C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 *     sub_1801D237C @ 0x1801D237C (sub_1801D237C.c)
 *     sub_1801D2554 @ 0x1801D2554 (sub_1801D2554.c)
 *     sub_1801D2E64 @ 0x1801D2E64 (sub_1801D2E64.c)
 *     sub_1801D450C @ 0x1801D450C (sub_1801D450C.c)
 *     sub_1801D6448 @ 0x1801D6448 (sub_1801D6448.c)
 *     sub_1801D6590 @ 0x1801D6590 (sub_1801D6590.c)
 *     sub_1801D6BAC @ 0x1801D6BAC (sub_1801D6BAC.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_1801D9E54 @ 0x1801D9E54 (sub_1801D9E54.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801C8FF0(unsigned int a1)
{
  unsigned int v1; // r15d
  int v2; // ebx
  unsigned int v4; // esi
  int v5; // edi
  unsigned int v6; // ebx
  unsigned int v7; // r14d
  int v8; // r8d
  int v9; // ecx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  unsigned int v12; // eax
  BYTE *v13; // rcx
  unsigned int v14; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h]
  __int64 i; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[528]; // [rsp+68h] [rbp-A0h] BYREF
  _WORD v21[264]; // [rsp+278h] [rbp+170h] BYREF

  v1 = a1;
  LODWORD(v16) = a1;
  v2 = sub_1800D6BD8();
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 32LL, &unk_180625B38, v1, v2);
  if ( !v2 )
    return 0LL;
  v4 = 0;
  ppv[0] = 0LL;
  v5 = sub_1800D6C4C(ppv);
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], &v18);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 40LL))(v18);
      for ( i = 0LL; !(unsigned int)sub_1801D2E64(v18, &i); sub_1801B1E74(&i) )
      {
        if ( (int)sub_1801D2554(i, v20) >= 0 && (int)sub_1801D237C(i, &v15, &v14) >= 0 )
        {
          v6 = v14;
          v7 = v15;
          sub_1801D6448(v20, v15, v14);
          sub_1801D6590(v20, 1LL);
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
            sub_1801D9E54(*((_QWORD *)off_1806D3008 + 2), 33, v8, (unsigned int)v20, v7, v6);
          if ( v6 )
          {
            v9 = 1;
            v10 = 0;
            v11 = 4LL;
            do
            {
              v12 = v10 + v9;
              if ( (v9 & v7) == 0 )
                v12 = v10;
              v10 = v12;
              v9 *= 2;
              --v11;
            }
            while ( v11 );
            if ( v12 > v4 )
            {
              v5 = sub_180055790(v21, 260LL, (__int64)v20);
              v4 = v10;
            }
          }
        }
      }
      sub_1800E2310(&i);
      v1 = v16;
    }
    sub_1800E2310(&v18);
  }
  if ( v1 || !(unsigned int)sub_1801D450C() )
  {
    if ( v4 )
      v13 = (BYTE *)v21;
    else
      v13 = (BYTE *)&pszStart;
    sub_1801D6BAC(v13);
  }
  sub_1800E2310((__int64 *)ppv);
  return (unsigned int)v5;
}
