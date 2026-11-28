/*
 * XREFs of ?CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NPEA_K@Z @ 0x180008C2C
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1800089E0 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004A79C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 */

__int64 __fastcall DesktopMatcher::CheckAgainstConstraints(
        const struct DesktopMatchInformation *a1,
        const struct DesktopData *a2,
        bool *a3,
        unsigned __int64 *a4)
{
  bool IsLinked; // al
  unsigned __int64 *v7; // r9
  __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r8
  bool v12; // r10
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  bool v17; // zf
  unsigned __int64 v18; // rax
  __int64 result; // rax

  IsLinked = DesktopData::IsLinked(a2);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 48LL);
  v11 = v9 - v10;
  if ( v9 <= v10 )
    v11 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 48LL) - v9;
  v12 = !IsLinked;
  if ( !IsLinked )
  {
    v13 = *((_DWORD *)a1 + 5);
    v12 = 0;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 == 1 )
              v12 = v9 > v10;
          }
          else
          {
            v12 = v9 < v10;
          }
          goto LABEL_13;
        }
        v18 = v10 + 1;
      }
      else
      {
        v18 = v10 - 1;
      }
      v17 = v9 == v18;
    }
    else
    {
      v17 = v11 == 0;
    }
    v12 = v17;
  }
LABEL_13:
  result = 0LL;
  *a3 = v12;
  *v7 = v11;
  return result;
}
