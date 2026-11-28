/*
 * XREFs of sub_1C004F100 @ 0x1C004F100
 * Callers:
 *     sub_1C004EA30 @ 0x1C004EA30 (sub_1C004EA30.c)
 * Callees:
 *     sub_1C000CE40 @ 0x1C000CE40 (sub_1C000CE40.c)
 */

__int64 __fastcall sub_1C004F100(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  const char *v3; // r15
  unsigned __int64 v4; // rsi
  int v6; // edi
  bool v7; // zf
  const char *v9; // r8
  __int64 result; // rax
  wchar_t *v11; // rcx
  unsigned __int64 v12; // rdx
  const char *v13; // r9
  wchar_t *v14; // r11
  unsigned __int64 v15; // r14
  const char *v16; // r10
  wchar_t *v17; // rcx
  unsigned __int64 v18; // rdx
  const char *v19; // rax
  const char *v20; // rax
  wchar_t *v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // [rsp+38h] [rbp-28h]
  __int64 v24; // [rsp+38h] [rbp-28h]
  __int64 v25; // [rsp+38h] [rbp-28h]
  __int64 v26; // [rsp+38h] [rbp-28h]
  __int64 v27; // [rsp+40h] [rbp-20h]
  __int64 v28; // [rsp+40h] [rbp-20h]
  __int64 v29; // [rsp+40h] [rbp-20h]
  __int64 v30; // [rsp+40h] [rbp-20h]
  __int64 v31; // [rsp+48h] [rbp-18h]
  __int64 v32; // [rsp+48h] [rbp-18h]
  __int64 v33; // [rsp+48h] [rbp-18h]
  __int64 v34; // [rsp+50h] [rbp-10h]
  __int64 v35; // [rsp+50h] [rbp-10h]
  unsigned __int64 v36; // [rsp+A0h] [rbp+40h] BYREF
  wchar_t *v37; // [rsp+A8h] [rbp+48h] BYREF

  v3 = L"PCI";
  v4 = (unsigned int)*a3;
  v6 = *(_DWORD *)(a1 + 44);
  v37 = a2;
  v7 = (*(_BYTE *)(a1 + 1400) & 8) == 0;
  v36 = v4;
  if ( v7 )
    v9 = L"PCIP";
  else
    v9 = L"PCI";
  result = sub_1C000CE40(
             a2,
             v4,
             &v37,
             &v36,
             0,
             (wchar_t *)L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
             v9,
             *(unsigned __int16 *)(a1 + 36),
             *(unsigned __int16 *)(a1 + 38),
             v6,
             *(unsigned __int8 *)(a1 + 40));
  if ( (int)result >= 0 )
  {
    v11 = v37 + 1;
    v12 = v36 - 2;
    ++v37;
    v7 = (*(_BYTE *)(a1 + 1400) & 8) == 0;
    v36 -= 2LL;
    v13 = v7 ? L"PCIP" : L"PCI";
    LODWORD(v31) = v6;
    LODWORD(v27) = *(unsigned __int16 *)(a1 + 38);
    LODWORD(v23) = *(unsigned __int16 *)(a1 + 36);
    result = sub_1C000CE40(v11, v12, &v37, &v36, 0, (wchar_t *)L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X", v13, v23, v27, v31);
    if ( (int)result >= 0 )
    {
      v14 = v37 + 1;
      v15 = v36 - 2;
      ++v37;
      v36 -= 2LL;
      if ( !v6 )
      {
        v19 = L"PCI";
        if ( (*(_BYTE *)(a1 + 1400) & 8) == 0 )
          v19 = L"PCIP";
        LODWORD(v28) = *(unsigned __int16 *)(a1 + 38);
        LODWORD(v24) = *(unsigned __int16 *)(a1 + 36);
        LODWORD(v32) = *(unsigned __int8 *)(a1 + 40);
        result = sub_1C000CE40(
                   v14,
                   v15,
                   &v37,
                   &v36,
                   0,
                   (wchar_t *)L"%s\\VEN_%04X&DEV_%04X&REV_%02X",
                   v19,
                   v24,
                   v28,
                   v32);
        if ( (int)result < 0 )
          goto LABEL_16;
        v20 = L"PCI";
        v21 = v37 + 1;
        v22 = v36 - 2;
        LODWORD(v30) = *(unsigned __int16 *)(a1 + 38);
        LODWORD(v26) = *(unsigned __int16 *)(a1 + 36);
        if ( (*(_BYTE *)(a1 + 1400) & 8) == 0 )
          v20 = L"PCIP";
        ++v37;
        v36 -= 2LL;
        result = sub_1C000CE40(v21, v22, &v37, &v36, 0, (wchar_t *)L"%s\\VEN_%04X&DEV_%04X", v20, v26, v30);
        if ( (int)result < 0 )
          goto LABEL_16;
        v14 = v37 + 1;
        v15 = v36 - 2;
        ++v37;
        v36 -= 2LL;
      }
      if ( (*(_BYTE *)(a1 + 1400) & 8) != 0 )
        v16 = L"PCI";
      else
        v16 = L"PCIP";
      LODWORD(v34) = *(unsigned __int8 *)(a1 + 42);
      LODWORD(v32) = *(unsigned __int8 *)(a1 + 41);
      LODWORD(v28) = *(unsigned __int16 *)(a1 + 38);
      LODWORD(v24) = *(unsigned __int16 *)(a1 + 36);
      result = sub_1C000CE40(
                 v14,
                 v15,
                 &v37,
                 &v36,
                 0,
                 (wchar_t *)L"%s\\VEN_%04X&DEV_%04X&CC_%02X%02X%02X",
                 v16,
                 v24,
                 v28,
                 v32,
                 v34,
                 *(unsigned __int8 *)(a1 + 43));
      if ( (int)result >= 0 )
      {
        v17 = v37 + 1;
        v18 = v36 - 2;
        ++v37;
        v7 = (*(_BYTE *)(a1 + 1400) & 8) == 0;
        v36 -= 2LL;
        if ( v7 )
          v3 = L"PCIP";
        LODWORD(v35) = *(unsigned __int8 *)(a1 + 42);
        LODWORD(v33) = *(unsigned __int8 *)(a1 + 41);
        LODWORD(v29) = *(unsigned __int16 *)(a1 + 38);
        LODWORD(v25) = *(unsigned __int16 *)(a1 + 36);
        result = sub_1C000CE40(
                   v17,
                   v18,
                   &v37,
                   &v36,
                   0,
                   (wchar_t *)L"%s\\VEN_%04X&DEV_%04X&CC_%02X%02X",
                   v3,
                   v25,
                   v29,
                   v33,
                   v35);
        if ( (int)result >= 0 )
        {
          v36 -= 2LL;
          result = sub_1C000CE40(v37 + 1, v36, &v37, &v36, 0, (wchar_t *)&word_1C002A830);
          if ( (int)result >= 0 )
          {
            *a3 = v4 - (v36 - 2);
            return 0LL;
          }
        }
      }
    }
  }
LABEL_16:
  *a3 = 0;
  return result;
}
