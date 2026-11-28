/*
 * XREFs of ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z @ 0x1800163C8
 * Callers:
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1800162B0 (-UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?HasSameIdentifiers@IconGridItem@@SA_NPEBGW4IconItemFlags@@01@Z @ 0x180016418 (-HasSameIdentifiers@IconGridItem@@SA_NPEBGW4IconItemFlags@@01@Z.c)
 */

char __fastcall IconGridItem::IsSameFile(IconGridItem *this, const struct IconGridItem *a2)
{
  const WCHAR *v3; // rcx
  const WCHAR *v4; // r8
  __int64 v5; // r9
  char v6; // bl
  __int64 v7; // rdx
  char HasSameIdentifiers; // al

  v3 = (const WCHAR *)*((_QWORD *)this + 2);
  if ( !v3 )
    return 0;
  v4 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( !v4 )
    return 0;
  v5 = *((unsigned int *)a2 + 6);
  v6 = 1;
  v7 = *((unsigned int *)this + 6);
  if ( (((unsigned __int8)v7 ^ (unsigned __int8)v5) & 1) != 0 )
  {
    if ( CompareStringOrdinal(v3, -1, v4, -1, 1) == 2 )
      return v6;
    HasSameIdentifiers = 0;
  }
  else
  {
    HasSameIdentifiers = IconGridItem::HasSameIdentifiers(v3, v7, v4, v5);
  }
  if ( !HasSameIdentifiers )
    return 0;
  return v6;
}
