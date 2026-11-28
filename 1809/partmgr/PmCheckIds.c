/*
 * XREFs of PmCheckIds @ 0x1C001BCE0
 * Callers:
 *     PmValidateIds @ 0x1C001B9D0 (PmValidateIds.c)
 * Callees:
 *     PmCheckIdsMbr @ 0x1C001BD98 (PmCheckIdsMbr.c)
 *     PmCheckIdsGpt @ 0x1C001DB10 (PmCheckIdsGpt.c)
 */

__int64 __fastcall PmCheckIds(__int64 a1, _DWORD *a2, _BYTE *a3, _DWORD *a4)
{
  PDEVICE_OBJECT v4; // rax
  unsigned int v5; // ebx
  struct _KMUTANT *v9; // r15
  unsigned int v11; // eax

  v4 = PmControlObject;
  v5 = 0;
  *a3 = 0;
  *a4 = 0;
  v9 = (struct _KMUTANT *)*((_QWORD *)v4 + 8);
  KeWaitForSingleObject(&v9[2], Executive, 0, 0, 0LL);
  if ( !*a2 )
  {
    v11 = PmCheckIdsMbr(a1, a2, a3, a4);
    goto LABEL_4;
  }
  if ( *a2 == 1 )
  {
    v11 = PmCheckIdsGpt(a1, a2, a3, a4);
LABEL_4:
    v5 = v11;
  }
  KeReleaseMutex(v9 + 2, 0);
  return v5;
}
