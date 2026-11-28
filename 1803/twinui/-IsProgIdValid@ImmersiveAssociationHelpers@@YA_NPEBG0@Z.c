/*
 * XREFs of ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x1803B4758
 * Callers:
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x1800A2C9C (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x1800A2D7C (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003D890 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

bool __fastcall ImmersiveAssociationHelpers::IsProgIdValid(
        LPCWSTR lpSubKey,
        LPCWCH lpString2,
        const unsigned __int16 *a3)
{
  bool v5; // bl
  HKEY phkResult; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&phkResult);
  v5 = 0;
  if ( CompareStringOrdinal(lpSubKey, -1, L"Undecided", -1, 0) != 2
    && CompareStringOrdinal(lpSubKey, -1, L"Unknown", -1, 0) != 2
    && CompareStringOrdinal(lpSubKey, -1, lpString2, -1, 0) != 2 )
  {
    v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &phkResult) == 0;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
  return v5;
}
