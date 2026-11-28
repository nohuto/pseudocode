/*
 * XREFs of ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180041020
 * Callers:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800410B4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x1800411F0 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180042270 (CompareStringOrdinalCounted.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibitedStartsWith<unsigned short>(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  int v6; // eax

  v4 = 0LL;
  while ( 1 )
  {
    v5 = *(unsigned int *)((char *)&unk_18013AB60 + v4);
    if ( a1 >= v5 )
    {
      if ( a2 && *(_QWORD *)((char *)&unk_18013AB60 + v4 + 8) )
      {
        if ( (v5 & 0x80000000) != 0LL )
        {
          if ( (_DWORD)v5 != -1 )
          {
            SetLastError_0(0x57u);
            goto LABEL_8;
          }
          v6 = CompareStringOrdinalNullTerminated(a2, *(_QWORD *)((char *)&unk_18013AB60 + v4 + 8), 1LL);
        }
        else
        {
          v6 = CompareStringOrdinalCounted(
                 a2,
                 (unsigned int)v5,
                 *(_QWORD *)((char *)&unk_18013AB60 + v4 + 8),
                 (unsigned int)v5,
                 1);
        }
      }
      else
      {
        SetLastError_0(0x57u);
        v6 = 0;
      }
      if ( v6 == 2 )
        return 1;
    }
LABEL_8:
    v4 += 16LL;
    if ( v4 >= 0x170 )
      return 0;
  }
}
