/*
 * XREFs of ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E9C74
 * Callers:
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180026E4C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 * Callees:
 *     lstrlenW @ 0x1800262B0 (lstrlenW.c)
 *     StrChrW @ 0x1800270F0 (StrChrW.c)
 */

void __fastcall MkBreakServer(PCWSTR *a1, struct _UrlParts *a2)
{
  PWSTR v4; // rax

  if ( **a1 == 64 )
  {
    *((_QWORD *)a2 + 3) = *a1;
    v4 = StrChrW(*a1, 0x2Fu);
    if ( v4 )
    {
      *(_DWORD *)a2 |= 0x100u;
      *v4 = 0;
      *a1 = v4 + 1;
    }
    else
    {
      *a1 += lstrlenW(*a1);
    }
  }
}
