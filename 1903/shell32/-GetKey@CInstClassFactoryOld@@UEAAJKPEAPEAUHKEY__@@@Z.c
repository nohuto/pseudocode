/*
 * XREFs of ?GetKey@CInstClassFactoryOld@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x180110DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInstClassFactoryOld::GetKey(CInstClassFactoryOld *this, int a2, HKEY *a3)
{
  *a3 = 0LL;
  if ( (a2 & 0xFFFDFFE6) != 0 )
    return 2147942487LL;
  if ( *((_QWORD *)this + 2) )
    return SHRegDuplicateKey();
  return 2147549183LL;
}
