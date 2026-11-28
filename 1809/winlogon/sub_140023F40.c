/*
 * XREFs of sub_140023F40 @ 0x140023F40
 * Callers:
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 * Callees:
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035F60 @ 0x140035F60 (sub_140035F60.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140023F40(__int64 a1, __int64 a2, __int64 a3)
{
  char *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax
  int v11; // ecx
  unsigned int v12; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+34h] [rbp-35h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-29h] BYREF
  int *v15; // [rsp+60h] [rbp-9h]
  int v16; // [rsp+68h] [rbp-1h]
  int v17; // [rsp+6Ch] [rbp+3h]
  unsigned int *v18; // [rsp+70h] [rbp+7h]
  int v19; // [rsp+78h] [rbp+Fh]
  int v20; // [rsp+7Ch] [rbp+13h]
  _BYTE v21[16]; // [rsp+80h] [rbp+17h] BYREF

  v12 = 0;
  v6 = (char *)sub_14001CAA0(*(RTL_SRWLOCK **)a1);
  if ( (unsigned __int8)sub_140035F60(v8, v7) )
  {
    v9 = UMgrSetShellInformation(a3);
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v9 = (unsigned __int16)v9;
    v12 = v9;
    if ( v9
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 259LL, &unk_14008B0A0, v9);
    }
    if ( v6
      && (unsigned int)dword_1400A5738 > 5
      && (qword_1400A5748 & 0x400000000000LL) != 0
      && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
      v17 = 0;
      v20 = 0;
      v13 = v11;
      v15 = &v13;
      v16 = 4;
      v19 = 4;
      v18 = &v12;
      sub_140033630(v21, a2);
      sub_140052FA0(&dword_1400A5738, &unk_14008FB79, v6 + 8, 0LL, 5, v14, v12);
    }
  }
  return v12;
}
