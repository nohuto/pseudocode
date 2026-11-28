/*
 * XREFs of ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x1803F79DC
 * Callers:
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x1800F7000 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x1800F70E8 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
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
