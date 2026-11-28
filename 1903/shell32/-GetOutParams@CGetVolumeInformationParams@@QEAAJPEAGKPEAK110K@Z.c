/*
 * XREFs of ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z @ 0x18031EA38
 * Callers:
 *     _GetVolumeInformationWithTimeout @ 0x180320ED0 (_GetVolumeInformationWithTimeout.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CGetVolumeInformationParams::GetOutParams(
        CGetVolumeInformationParams *this,
        char *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  int v11; // r8d

  if ( a2 )
    v11 = StringCchCopyW(a2, a3, (char *)this + 554);
  else
    v11 = 0;
  if ( v11 < 0 || (!a7 ? (v11 = 0) : (v11 = StringCchCopyW((char *)a7, a8, (char *)this + 1088)), v11 < 0) )
  {
    if ( a2 )
      *(_WORD *)a2 = 0;
    if ( a7 )
      *a7 = 0;
  }
  else
  {
    if ( a4 )
      *a4 = *((_DWORD *)this + 269);
    if ( a5 )
      *a5 = *((_DWORD *)this + 270);
    if ( a6 )
      *a6 = *((_DWORD *)this + 271);
  }
  return (unsigned int)v11;
}
