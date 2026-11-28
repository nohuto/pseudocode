/*
 * XREFs of IgnoreCharacters @ 0x180001534
 * Callers:
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 * Callees:
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall IgnoreCharacters(int a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v6; // eax
  int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // r12
  int v11; // r14d
  unsigned int v12; // esi
  __int64 v13; // r11
  __int64 v14; // rdi
  __int64 v15; // r9
  __int64 v16; // rbp
  __int16 v17; // r10
  __int16 v18; // r8
  DWORD v20; // ecx
  LONG DestinationStringLength; // [rsp+30h] [rbp-68h] BYREF
  __int64 v22; // [rsp+38h] [rbp-60h]
  WCHAR DestinationString[8]; // [rsp+40h] [rbp-58h] BYREF

  v6 = a3;
  if ( (a1 & 0xFFFFFFF9) != 0 )
  {
    v20 = 1004;
    goto LABEL_19;
  }
  v8 = a1 & 4;
  v9 = a1 & 2;
  if ( (int)a3 <= -1 )
    v6 = NlsStrLenW(a2, a2, a3, v9) + 1;
  v10 = v6;
  v11 = 0;
  v12 = 0;
  if ( v6 <= 0 )
    return v12;
  v13 = (unsigned int)v9;
  v14 = 0LL;
  v15 = qword_18023F558;
  v16 = 0LL;
  v22 = v13;
  while ( 1 )
  {
    v17 = *(_WORD *)(a2 + 2 * v16);
    v18 = *(_WORD *)(qword_18023F550
                   + 6LL
                   * *(unsigned __int8 *)((v17 & 0xF)
                                        + (unsigned int)*(unsigned __int16 *)(v15
                                                                            + 2
                                                                            * (((unsigned __int64)(unsigned __int8)v17 >> 4)
                                                                             + ((unsigned __int64)*(unsigned __int16 *)(v15 + 2LL * HIBYTE(v17)) >> 1)))
                                        + v15)
                   + 4);
    if ( v13 && (v18 & 3) != 0 && v18 >= 0
      || v8
      && ((*(_WORD *)(qword_18023F550
                    + 6LL
                    * *(unsigned __int8 *)((v17 & 0xF)
                                         + (unsigned int)*(unsigned __int16 *)(v15
                                                                             + 2
                                                                             * (((unsigned __int64)(unsigned __int8)v17 >> 4)
                                                                              + ((unsigned __int64)*(unsigned __int16 *)(v15 + 2LL * HIBYTE(v17)) >> 1)))
                                         + v15)) & 0x10) != 0
       || (*(_WORD *)(qword_18023F550
                    + 6LL
                    * *(unsigned __int8 *)((v17 & 0xF)
                                         + (unsigned int)*(unsigned __int16 *)(v15
                                                                             + 2
                                                                             * (((unsigned __int64)(unsigned __int8)v17 >> 4)
                                                                              + ((unsigned __int64)*(unsigned __int16 *)(v15 + 2LL * HIBYTE(v17)) >> 1)))
                                         + v15)
                    + 4) & 8) != 0) )
    {
      goto LABEL_15;
    }
    if ( a5 > 0 )
      break;
LABEL_14:
    v13 = v22;
    ++v12;
    ++v14;
LABEL_15:
    ++v11;
    if ( ++v16 >= v10 )
      return v12;
  }
  if ( v14 < a5 )
  {
    *(_WORD *)(a4 + 2 * v14) = v17;
    if ( v13 && (v18 & 0x8002) == 0x8002 )
    {
      DestinationStringLength = 6;
      if ( RtlNormalizeString(2u, (PCWSTR)(a2 + 2LL * v11), 1, DestinationString, &DestinationStringLength) >= 0 )
        *(_WORD *)(a4 + 2 * v14) = DestinationString[0];
    }
    v15 = qword_18023F558;
    goto LABEL_14;
  }
  v20 = 122;
LABEL_19:
  SetLastError_0(v20);
  return 0LL;
}
