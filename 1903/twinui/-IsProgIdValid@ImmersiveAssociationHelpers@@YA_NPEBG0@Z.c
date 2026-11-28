/*
 * XREFs of ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x18041B9AC
 * Callers:
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180118EE0 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180118FC8 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

bool __fastcall ImmersiveAssociationHelpers::IsProgIdValid(const wchar_t *pszProgId, const wchar_t *pszActionName)
{
  bool v4; // bl
  CAutoHandle<HKEY__ *> shKey; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shKey);
  v4 = 0;
  if ( CompareStringOrdinal(pszProgId, -1, L"Undecided", -1, 0) != 2
    && CompareStringOrdinal(pszProgId, -1, L"Unknown", -1, 0) != 2
    && CompareStringOrdinal(pszProgId, -1, pszActionName, -1, 0) != 2 )
  {
    v4 = RegOpenKeyExW(HKEY_CLASSES_ROOT, pszProgId, 0, 0x20019u, &shKey._obj) == 0;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&shKey);
  return v4;
}
