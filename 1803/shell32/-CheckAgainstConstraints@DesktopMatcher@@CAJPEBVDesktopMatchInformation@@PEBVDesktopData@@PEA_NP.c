/*
 * XREFs of ?CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NPEA_K@Z @ 0x1804DF1E0
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1804DF7BC (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180003DF4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 */

__int64 __fastcall DesktopMatcher::CheckAgainstConstraints(
        const struct DesktopMatchInformation *a1,
        DesktopData **a2,
        bool *a3,
        unsigned __int64 *a4)
{
  char IsLinked; // al
  bool *v6; // r8
  unsigned __int64 *v7; // r9
  __int64 v8; // rdx
  unsigned __int64 v9; // r11
  bool v10; // r10
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  unsigned __int64 v17; // rax
  bool v18; // zf
  __int64 result; // rax

  IsLinked = DesktopData::IsLinked(a2);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = IsLinked == 0;
  v11 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 48LL);
  if ( v9 <= v11 )
    v12 = v11 - v9;
  else
    v12 = v9 - v11;
  if ( IsLinked )
    goto LABEL_17;
  v13 = *((_DWORD *)a1 + 5);
  v10 = 0;
  if ( !v13 )
  {
    v18 = v12 == 0;
    goto LABEL_16;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v17 = v11 - 1;
    goto LABEL_13;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v17 = v11 + 1;
LABEL_13:
    v18 = v9 == v17;
LABEL_16:
    v10 = v18;
    goto LABEL_17;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 == 1 )
      v10 = v9 > v11;
  }
  else
  {
    v10 = v9 < v11;
  }
LABEL_17:
  result = 0LL;
  *v6 = v10;
  *v7 = v12;
  return result;
}
