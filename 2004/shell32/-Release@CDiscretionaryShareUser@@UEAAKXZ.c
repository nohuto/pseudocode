/*
 * XREFs of ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x180491620
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@W7EAAKXZ @ 0x1801364F0 (-Release@CDiscretionaryShareUser@@W7EAAKXZ.c)
 *     ?Release@CDiscretionaryShareUser@@WBA@EAAKXZ @ 0x180136500 (-Release@CDiscretionaryShareUser@@WBA@EAAKXZ.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x180495D28 (CDiscretionaryShareUser_CreateInstance.c)
 * Callees:
 *     ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x18048EC50 (--_ECDiscretionaryShareUser@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDiscretionaryShareUser::Release(CDiscretionaryShareUser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CDiscretionaryShareUser::`vector deleting destructor'(this, 1);
  return v1;
}
