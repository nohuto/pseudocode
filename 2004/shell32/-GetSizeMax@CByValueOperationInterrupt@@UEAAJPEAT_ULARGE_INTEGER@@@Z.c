/*
 * XREFs of ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803E9DE0
 * Callers:
 *     ?GetSizeMax@CByValueOperationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180134900 (-GetSizeMax@CByValueOperationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803E9D70 (-GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803E9E20 (-GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B0820 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CByValueOperationInterrupt::GetSizeMax(CByValueOperationInterrupt *this, union _ULARGE_INTEGER *a2)
{
  __int64 v2; // r10
  __int64 v3; // rcx
  __int64 v4; // r9
  _QWORD *v5; // r11

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(v2 + 72));
  *v5 = 2 * (v4 + *(_QWORD *)(v3 + 8)) + 8;
  return 0LL;
}
