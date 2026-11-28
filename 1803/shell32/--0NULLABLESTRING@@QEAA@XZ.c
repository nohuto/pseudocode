/*
 * XREFs of ??0NULLABLESTRING@@QEAA@XZ @ 0x180094EE0
 * Callers:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180094E28 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     UserAssocSet @ 0x1800BD674 (UserAssocSet.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802889C0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

NULLABLESTRING *__fastcall NULLABLESTRING::NULLABLESTRING(NULLABLESTRING *this)
{
  *(_QWORD *)this = 0LL;
  return this;
}
