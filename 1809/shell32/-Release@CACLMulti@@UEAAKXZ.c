/*
 * XREFs of ?Release@CACLMulti@@UEAAKXZ @ 0x180107870
 * Callers:
 *     CACLMulti_CreateInstance @ 0x180107770 (CACLMulti_CreateInstance.c)
 *     ?Release@CACLMulti@@W7EAAKXZ @ 0x180128D80 (-Release@CACLMulti@@W7EAAKXZ.c)
 *     ?Release@CACLMulti@@WBA@EAAKXZ @ 0x180128D90 (-Release@CACLMulti@@WBA@EAAKXZ.c)
 *     ?Release@CACLMulti@@WBI@EAAKXZ @ 0x180128DA0 (-Release@CACLMulti@@WBI@EAAKXZ.c)
 *     ?Release@CACLMulti@@WCA@EAAKXZ @ 0x180128DB0 (-Release@CACLMulti@@WCA@EAAKXZ.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x180354E7C (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 * Callees:
 *     ??_GCACLMulti@@IEAAPEAXI@Z @ 0x180354DF8 (--_GCACLMulti@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CACLMulti::Release(CACLMulti *this, unsigned int a2)
{
  bool v2; // zf
  __int64 result; // rax

  v2 = (*((_DWORD *)this + 10))-- == 1;
  result = *((unsigned int *)this + 10);
  if ( v2 )
  {
    CACLMulti::`scalar deleting destructor'(this, a2);
    return 0LL;
  }
  return result;
}
