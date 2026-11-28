/*
 * XREFs of ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180021620
 * Callers:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800216B8 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x180021B30 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x1800227E0 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibitedStartsWith<unsigned short>(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // eax

  v4 = 0LL;
  while ( 1 )
  {
    v5 = *(unsigned int *)((char *)&unk_18015BCC0 + v4);
    v6 = *(_QWORD *)((char *)&unk_18015BCC0 + v4 + 8);
    if ( a1 >= v5 )
    {
      if ( a2 && v6 )
      {
        if ( (v5 & 0x80000000) != 0LL )
        {
          if ( (_DWORD)v5 != -1 )
          {
            SetLastError_0(0x57u);
            goto LABEL_8;
          }
          v7 = CompareStringOrdinalNullTerminated(a2, v6, 1LL);
        }
        else
        {
          v7 = CompareStringOrdinalCounted(
                 a2,
                 (unsigned int)v5,
                 *(_QWORD *)((char *)&unk_18015BCC0 + v4 + 8),
                 (unsigned int)v5,
                 1);
        }
      }
      else
      {
        SetLastError_0(0x57u);
        v7 = 0;
      }
      if ( v7 == 2 )
        return 1;
    }
LABEL_8:
    v4 += 16LL;
    if ( v4 >= 0x170 )
      return 0;
  }
}
