/*
 * XREFs of sub_18029D760 @ 0x18029D760
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x18043E47C (SHELL32_CMountPoint_DoAutorun_0.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     sub_180106690 @ 0x180106690 (sub_180106690.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_180214174 @ 0x180214174 (sub_180214174.c)
 *     sub_180275DAC @ 0x180275DAC (sub_180275DAC.c)
 *     sub_18029D3A0 @ 0x18029D3A0 (sub_18029D3A0.c)
 *     sub_18029ECC4 @ 0x18029ECC4 (sub_18029ECC4.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 *     sub_1802A0608 @ 0x1802A0608 (sub_1802A0608.c)
 *     sub_1802A1598 @ 0x1802A1598 (sub_1802A1598.c)
 *     sub_1802A1890 @ 0x1802A1890 (sub_1802A1890.c)
 *     sub_1802A1948 @ 0x1802A1948 (sub_1802A1948.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x18043E850 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x18043E92C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 *     sub_18051B5C8 @ 0x18051B5C8 (sub_18051B5C8.c)
 */

__int64 __fastcall sub_18029D760(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebp
  unsigned int v5; // esi
  HWND v6; // rdi
  char v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ecx
  SHORT AsyncKeyState; // ax
  __int64 v13; // rcx
  _BYTE v15[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622E10, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0xDu, (__int64)&unk_18062FBC0);
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  SHELL32_CMountPoint_ProcessAutoRunFile_0(*(_QWORD *)(a1 + 40));
  if ( sub_1800FB2E4(*(_QWORD *)(a1 + 24)) )
  {
    sub_1802A0608(a1);
    if ( qword_1806DB5C0 && hWnd && sub_180275DAC(*(_QWORD *)(a1 + 24)) )
    {
      v6 = hWnd;
      v5 = 66;
      hWnd = 0LL;
      sub_18029D3A0();
    }
    if ( !(unsigned int)SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0(*(_QWORD *)(a1 + 40)) )
      goto LABEL_36;
    if ( !(unsigned int)sub_1802A1890() )
    {
      v11 = 4;
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x1FED) != 0
      && sub_18004640C(*(_QWORD *)(a1 + 48))
      && (*(_BYTE *)(*(_QWORD *)(v10 + 576) + 32LL) & 0x20) != 0 )
    {
      v11 = 5;
LABEL_35:
      sub_180214174(v11);
      goto LABEL_36;
    }
    if ( (unsigned int)sub_18051B5C8() )
    {
      v11 = 6;
      goto LABEL_35;
    }
    if ( (unsigned int)sub_18029ECC4() )
    {
      v11 = 9;
      goto LABEL_35;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 352LL))(*(_QWORD *)(a1 + 40))
      && (unsigned int)sub_180106690() )
    {
      v11 = 7;
      goto LABEL_35;
    }
    v8 = *(_QWORD *)(a1 + 48);
    if ( v8 && sub_18004640C(v8) && (*(_DWORD *)(*(_QWORD *)(v8 + 576) + 56LL) & 0x8000) == 0 )
    {
      AsyncKeyState = GetAsyncKeyState(16);
      v13 = a1;
      if ( AsyncKeyState < 0 )
      {
        v5 |= 0x21u;
LABEL_30:
        v4 = sub_18029F1E0(v13, v5, v6);
        v7 = 1;
        goto LABEL_36;
      }
      if ( (unsigned int)sub_1802A1948(a1) )
      {
        v11 = 8;
        goto LABEL_35;
      }
      if ( (unsigned int)sub_1802A1598(a1, *(unsigned int *)(a1 + 16), 0x10000000LL) )
      {
        v13 = a1;
        goto LABEL_30;
      }
    }
LABEL_36:
    if ( v6 && !v7 )
      DestroyWindow(v6);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v8, &stru_1806211B0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  return v4;
}
