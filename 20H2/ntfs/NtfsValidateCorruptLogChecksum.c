/*
 * XREFs of NtfsValidateCorruptLogChecksum @ 0x1C018F2A4
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C018EAE0 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsValidateCorruptLogChecksumSplit @ 0x1C002EA9C (NtfsValidateCorruptLogChecksumSplit.c)
 */

bool __fastcall NtfsValidateCorruptLogChecksum(_DWORD *a1)
{
  __int64 v1; // rax
  int v2; // edx
  ULONG v3; // r10d
  UCHAR *v4; // rax
  int v5; // r9d

  v1 = (unsigned int)a1[2];
  v2 = a1[3];
  v3 = a1[1] - v1;
  v4 = (UCHAR *)a1 + v1;
  if ( v2 )
  {
    v5 = 4;
    if ( v2 != 2 )
      v5 = 0;
  }
  else
  {
    v5 = 0;
  }
  return NtfsValidateCorruptLogChecksumSplit(v4, v3, a1 + 4, v5, v2);
}
