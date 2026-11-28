/*
 * XREFs of GetNumberFormatWorker @ 0x180074144
 * Callers:
 *     GetNumberFormatW @ 0x1800053B0 (GetNumberFormatW.c)
 *     GetNumberFormatEx @ 0x1800740C0 (GetNumberFormatEx.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsIsUserDefaultLocale @ 0x18003CA50 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x18003CF40 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D830 (GetUserOverrideWord.c)
 *     DoFormatNumber @ 0x180074280 (DoFormatNumber.c)
 *     IsValidNumberFormat @ 0x18007475C (IsValidNumberFormat.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ConvertGroupingWordsToInt @ 0x1800CCB08 (ConvertGroupingWordsToInt.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800CD824 (NlsConvertGroupingStringToUINT.c)
 */

__int64 __fastcall GetNumberFormatWorker(_QWORD *a1, __int64 a2, __int64 a3, int *a4, unsigned __int16 *a5, int a6)
{
  BOOL v6; // esi
  unsigned __int16 *v7; // r15
  int v9; // r12d
  int v10; // edi
  int v12; // edi
  int v14; // eax
  _WORD *v15; // rax
  __int16 *v16; // rax
  DWORD v17; // ecx
  unsigned __int16 *Heap; // rax
  DWORD v19; // ecx
  __int16 v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh]
  int v25; // [rsp+58h] [rbp-A8h]
  _WORD *v26; // [rsp+60h] [rbp-A0h]
  _WORD *v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+70h] [rbp-90h]
  __int16 v29; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[158]; // [rsp+82h] [rbp-7Eh] BYREF
  _WORD v31[80]; // [rsp+120h] [rbp+20h] BYREF
  char v32; // [rsp+1C0h] [rbp+C0h] BYREF

  v6 = 0;
  v21 = 0;
  v7 = 0LL;
  v9 = a3;
  v10 = a2;
  if ( (int)a2 >= 0 )
    v6 = NlsIsUserDefaultLocale(a1, a2, a3) != 0;
  if ( (v10 & 0x3FFFFFFF) != 0 )
    goto LABEL_47;
  if ( a4 )
  {
    if ( v10 >= 0 )
      goto LABEL_6;
LABEL_47:
    v17 = 1004;
    goto LABEL_48;
  }
  a4 = &v23;
  if ( v6 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1356LL, v20) )
    v23 = (unsigned __int16)v20[0];
  else
    v23 = *(unsigned __int16 *)(a1[4] + 12LL);
  if ( v6 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1358LL, v20) )
    v24 = (unsigned __int16)v20[0];
  else
    v24 = *(unsigned __int16 *)(a1[4] + 22LL);
  if ( v6 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1360LL, v20) )
    v28 = (unsigned __int16)v20[0];
  else
    v28 = *(unsigned __int16 *)(a1[4] + 14LL);
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0LL, 364LL, &v29, 0x50uLL, 1) )
    v14 = NlsConvertGroupingStringToUINT(v30);
  else
    v14 = ConvertGroupingWordsToInt(a1[5] + 2LL * *(unsigned int *)(a1[4] + 36LL));
  v25 = v14;
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0LL, 344LL, v31, 0x50uLL, 1) )
    v15 = v31;
  else
    v15 = (_WORD *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 48LL));
  v26 = v15 + 1;
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0LL, 354LL, &v29, 0x50uLL, 1) )
    v16 = &v29;
  else
    v16 = (__int16 *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 52LL));
  v27 = v16 + 1;
LABEL_6:
  if ( !(unsigned int)IsValidNumberFormat(a4) )
  {
    v17 = 87;
LABEL_48:
    SetLastError_0(v17);
    return 0LL;
  }
  v22 = (unsigned __int16 *)&v32;
  v12 = DoFormatNumber((_DWORD)a1, v6, v9, (_DWORD)a4, (__int64)&v22, 256, (__int64)&v21, 0);
  if ( !v12 && v21 > 0 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v21);
    v7 = Heap;
    if ( Heap )
    {
      v22 = Heap;
      v12 = DoFormatNumber((_DWORD)a1, v6, v9, (_DWORD)a4, (__int64)&v22, v21, (__int64)&v21, 1);
    }
  }
  if ( !a6 || !v12 )
    goto LABEL_12;
  if ( a6 < v12 )
  {
    v19 = 122;
LABEL_46:
    SetLastError_0(v19);
    v12 = 0;
    goto LABEL_12;
  }
  if ( (int)StringCchCopyW((char *)a5, a6, (char *)v22) < 0 )
  {
    v19 = 14;
    goto LABEL_46;
  }
LABEL_12:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return (unsigned int)v12;
}
