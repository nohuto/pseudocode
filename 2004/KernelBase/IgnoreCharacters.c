/*
 * XREFs of IgnoreCharacters @ 0x1800D1188
 * Callers:
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18001CC1C (NlsStrLenW.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

__int64 __fastcall IgnoreCharacters(int a1, _WORD *a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // r10
  int v6; // eax
  DWORD v8; // ecx
  int v10; // ebx
  int v11; // ebp
  int v12; // r15d
  __int64 v13; // r13
  unsigned int v14; // esi
  __int64 v15; // r9
  __int64 v16; // rdi
  __int64 v17; // r14
  unsigned __int16 v18; // r11
  __int64 v19; // rcx
  __int16 v20; // r8
  NTSTATUS v21; // eax
  LONG DestinationStringLength; // [rsp+30h] [rbp-68h] BYREF
  __int64 v23; // [rsp+38h] [rbp-60h]
  WCHAR DestinationString[8]; // [rsp+40h] [rbp-58h] BYREF

  v23 = a4;
  v5 = a4;
  v6 = a3;
  if ( (a1 & 0xFFFFFFF9) != 0 )
  {
    v8 = 1004;
    goto LABEL_3;
  }
  v10 = a1 & 4;
  v11 = a1 & 2;
  if ( a3 <= -1 )
    v6 = NlsStrLenW(a2) + 1;
  v12 = 0;
  v13 = v6;
  v14 = 0;
  if ( v6 <= 0 )
    return v14;
  v15 = qword_18028D238;
  v16 = 0LL;
  v17 = 0LL;
  while ( 1 )
  {
    v18 = a2[v17];
    v19 = *(unsigned __int8 *)((v18 & 0xF)
                             + v15
                             + *(unsigned __int16 *)(v15
                                                   + 2
                                                   * (((unsigned __int64)(unsigned __int8)v18 >> 4)
                                                    + ((unsigned __int64)*(unsigned __int16 *)(v15
                                                                                             + 2
                                                                                             * ((unsigned __int64)v18 >> 8)) >> 1))));
    v20 = *(_WORD *)(qword_18028D230 + 6 * v19 + 4);
    if ( v11 && (v20 & 3) != 0 && v20 >= 0
      || v10
      && ((*(_WORD *)(qword_18028D230 + 6 * v19) & 0x10) != 0 || (*(_WORD *)(qword_18028D230 + 6 * v19 + 4) & 8) != 0) )
    {
      goto LABEL_20;
    }
    if ( a5 > 0 )
      break;
LABEL_19:
    ++v14;
    ++v16;
LABEL_20:
    ++v12;
    if ( ++v17 >= v13 )
      return v14;
  }
  if ( v16 < a5 )
  {
    *(_WORD *)(v5 + 2 * v16) = v18;
    if ( v11 && (v20 & 0x8002) == 0x8002 )
    {
      DestinationStringLength = 6;
      v21 = RtlNormalizeString(2u, &a2[v12], 1, DestinationString, &DestinationStringLength);
      v5 = v23;
      if ( v21 >= 0 )
        *(_WORD *)(v23 + 2 * v16) = DestinationString[0];
    }
    v15 = qword_18028D238;
    goto LABEL_19;
  }
  v8 = 122;
LABEL_3:
  SetLastError_0(v8);
  return 0LL;
}
