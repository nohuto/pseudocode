/*
 * XREFs of sub_14005D5E8 @ 0x14005D5E8
 * Callers:
 *     sub_14005B470 @ 0x14005B470 (sub_14005B470.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140031FD4 @ 0x140031FD4 (sub_140031FD4.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005D808 @ 0x14005D808 (sub_14005D808.c)
 *     sub_14005DAF0 @ 0x14005DAF0 (sub_14005DAF0.c)
 *     sub_140064EBC @ 0x140064EBC (sub_140064EBC.c)
 */

__int64 __fastcall sub_14005D5E8(__int64 a1, _DWORD *a2)
{
  int v4; // r14d
  unsigned int v5; // edi
  int v6; // r15d
  __int64 v7; // rcx
  unsigned int v8; // ebx
  ULONGLONG v9; // r8
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // [rsp+40h] [rbp-20h] BYREF
  BOOL v13; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF
  tagLASTINPUTINFO plii; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int pvParam; // [rsp+B0h] [rbp+50h] BYREF
  int v18; // [rsp+B8h] [rbp+58h] BYREF

  v14 = -1;
  v16 = 0;
  pvParam = 0;
  v18 = 0;
  v12 = 0;
  v13 = 0;
  v4 = 0;
  plii = 0LL;
  v5 = 0;
  v6 = 0;
  SystemParametersInfoW(0xEu, 0, &pvParam, 0);
  SystemParametersInfoW(0x76u, 0, &v18, 0);
  SystemParametersInfoW(0x10u, 0, &v12, 0);
  sub_140031FD4(v7, &v16);
  if ( v16 )
  {
    if ( v18 && v12 && (v8 = pvParam) != 0 )
    {
      if ( v16 < pvParam )
        v8 = v16;
    }
    else
    {
      v8 = v16;
    }
  }
  else
  {
    if ( !v18 )
      goto LABEL_17;
    if ( !v12 )
      goto LABEL_17;
    v8 = pvParam;
    if ( !pvParam )
      goto LABEL_17;
  }
  if ( v8 )
  {
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      v9 = (GetTickCount64() - plii.dwTime) / 0x3E8;
      if ( v8 > (unsigned int)v9 )
      {
        v6 = 1;
        v5 = v8 - v9;
      }
      else
      {
        v4 = 1;
      }
    }
  }
LABEL_17:
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_14005DAF0(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_14008AE40, v16, v12, v18, pvParam, v5);
  }
  if ( v4 )
    goto LABEL_35;
  sub_14005D808(a1, &v14);
  v13 = sub_140064EBC(*(_QWORD *)(a1 + 8)) == 0;
  sub_140011A60(
    v10,
    (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
    (const WCHAR *)L"AllowDomainDelayLock",
    v13,
    (LPBYTE)&v13);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xDu, (__int64)&unk_14008AE40, v13);
  }
  if ( !v13 )
    goto LABEL_35;
  result = v14;
  if ( v14 != -1 )
  {
    if ( v14 >= 0x3C )
    {
      if ( v14 > 0x384 )
        result = 900LL;
      goto LABEL_31;
    }
LABEL_35:
    result = 0LL;
    goto LABEL_36;
  }
LABEL_31:
  if ( v6 && (unsigned int)result > v5 )
    result = v5;
LABEL_36:
  *a2 = result;
  return result;
}
