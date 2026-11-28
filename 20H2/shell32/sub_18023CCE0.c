/*
 * XREFs of sub_18023CCE0 @ 0x18023CCE0
 * Callers:
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023D03C @ 0x18023D03C (sub_18023D03C.c)
 *     sub_18023D274 @ 0x18023D274 (sub_18023D274.c)
 *     sub_180561098 @ 0x180561098 (sub_180561098.c)
 *     sub_180561374 @ 0x180561374 (sub_180561374.c)
 */

__int64 __fastcall sub_18023CCE0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int *a5)
{
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  char v18[528]; // [rsp+50h] [rbp-B0h] BYREF

  v17[0] = 0;
  v15 = 0;
  v16 = 6;
  v8 = 1;
  v9 = 1;
  if ( !(unsigned int)CheckElevation(a2 + 4, v17, 0LL, &v15, &v16) && !v16 )
  {
    v11 = v15;
    if ( v15 == 1 )
    {
      v13 = 0;
      if ( (int)sub_180561098(v10, &v14) < 0 || (int)sub_180561374(v14, 1LL, &v13) < 0 )
        goto LABEL_11;
      v15 = 0;
      if ( !v13 )
        goto LABEL_18;
      v13 = 0;
      if ( (unsigned int)sub_18023D03C(&v13) )
      {
        v11 = v15;
        if ( v13 )
          v11 = 2;
        v15 = v11;
      }
      else
      {
LABEL_11:
        v11 = v15;
      }
    }
    if ( v11 == 2 )
    {
      if ( (int)sub_180056860(v18, 260LL, (const char *)L"%s%s", L"Shell32.dll,Control_RunDLL ", a3) >= 0 )
      {
        v8 = sub_18023D274(a1, L"RunLegacyCplElevated.exe", v18, a4);
LABEL_17:
        v9 = 0;
        goto LABEL_18;
      }
LABEL_16:
      v8 = 0;
      goto LABEL_17;
    }
    if ( v11 )
      goto LABEL_16;
  }
LABEL_18:
  *a5 = v8;
  return v9;
}
