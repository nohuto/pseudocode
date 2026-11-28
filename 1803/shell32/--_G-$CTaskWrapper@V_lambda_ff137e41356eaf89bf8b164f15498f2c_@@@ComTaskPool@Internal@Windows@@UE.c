/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_ff137e41356eaf89bf8b164f15498f2c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18034E360
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ff137e41356eaf89bf8b164f15498f2c_>::`scalar deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[3];
  if ( v4 )
    CoTaskMemFree(v4);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
