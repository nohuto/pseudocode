/*
 * XREFs of ?IsValid@CSid@ATL@@QEBA_NXZ @ 0x18001DD48
 * Callers:
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x18001D1FC (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ATL::CSid::IsValid(ATL::CSid *this)
{
  return *((_BYTE *)this + 76) && IsValidSid((char *)this + 8);
}
