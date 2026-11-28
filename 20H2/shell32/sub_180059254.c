/*
 * XREFs of sub_180059254 @ 0x180059254
 * Callers:
 *     sub_180057998 @ 0x180057998 (sub_180057998.c)
 *     sub_18006479C @ 0x18006479C (sub_18006479C.c)
 *     sub_1801B9D30 @ 0x1801B9D30 (sub_1801B9D30.c)
 *     sub_1801C6E44 @ 0x1801C6E44 (sub_1801C6E44.c)
 *     sub_1801CFD8C @ 0x1801CFD8C (sub_1801CFD8C.c)
 *     sub_1801D8578 @ 0x1801D8578 (sub_1801D8578.c)
 *     sub_1801DEA60 @ 0x1801DEA60 (sub_1801DEA60.c)
 *     sub_1802029D4 @ 0x1802029D4 (sub_1802029D4.c)
 *     SHELL32_751 @ 0x18021CB70 (SHELL32_751.c)
 *     sub_180242F6C @ 0x180242F6C (sub_180242F6C.c)
 *     SHCoCreateInstanceWorker @ 0x18028C830 (SHCoCreateInstanceWorker.c)
 *     SHELL32_866 @ 0x18028C8C0 (SHELL32_866.c)
 *     SHELL32_887 @ 0x18028C900 (SHELL32_887.c)
 *     sub_18028CA2C @ 0x18028CA2C (sub_18028CA2C.c)
 *     sub_18028CAAC @ 0x18028CAAC (sub_18028CAAC.c)
 *     sub_1802AD3EC @ 0x1802AD3EC (sub_1802AD3EC.c)
 *     sub_1802B00C4 @ 0x1802B00C4 (sub_1802B00C4.c)
 *     sub_1802BA748 @ 0x1802BA748 (sub_1802BA748.c)
 *     sub_1802CB9B4 @ 0x1802CB9B4 (sub_1802CB9B4.c)
 *     sub_1802F74A0 @ 0x1802F74A0 (sub_1802F74A0.c)
 *     sub_1802FB1A0 @ 0x1802FB1A0 (sub_1802FB1A0.c)
 *     sub_18033DE74 @ 0x18033DE74 (sub_18033DE74.c)
 *     sub_180349AF0 @ 0x180349AF0 (sub_180349AF0.c)
 *     sub_18035488C @ 0x18035488C (sub_18035488C.c)
 *     sub_1803585E8 @ 0x1803585E8 (sub_1803585E8.c)
 *     sub_18038E010 @ 0x18038E010 (sub_18038E010.c)
 *     sub_1803F07AC @ 0x1803F07AC (sub_1803F07AC.c)
 *     sub_1804AD274 @ 0x1804AD274 (sub_1804AD274.c)
 *     sub_18050F648 @ 0x18050F648 (sub_18050F648.c)
 *     sub_180581CEC @ 0x180581CEC (sub_180581CEC.c)
 * Callees:
 *     DllGetClassObject @ 0x180056550 (DllGetClassObject.c)
 *     sub_180058164 @ 0x180058164 (sub_180058164.c)
 *     sub_180082668 @ 0x180082668 (sub_180082668.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028C390 @ 0x18028C390 (sub_18028C390.c)
 */

__int64 __fastcall sub_180059254(IID *ObjectCLSID, IUnknown *a2, DWORD a3, int a4, int a5, IID *riid, LPVOID *a7)
{
  int ClassObject; // ebx
  __int64 v11; // r9
  _QWORD *pShimData; // rbx
  void (__fastcall *v13)(_WORD *, IID *, _QWORD, const IID *, LPVOID *); // rbx
  int v14; // r15d
  const WCHAR *FileNameW; // rax
  int v16; // r14d
  int v17; // eax
  DWORD v18; // r8d
  int v19; // esi
  __int64 v21; // r9
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+38h] [rbp-C8h]
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v26[20]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v28[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  pUnkOuter = a2;
  *a7 = 0LL;
  ClassObject = -2147467259;
  if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(ObjectCLSID, v26, 39LL) < 0 )
    return (unsigned int)ClassObject;
  v23 = 0;
  pszPath[0] = 0;
  if ( (a3 & 1) != 0 && (a5 & 1) == 0 )
  {
    *a7 = 0LL;
    ClassObject = DllGetClassObject(ObjectCLSID, &stru_1805F4A28, ppv);
    if ( ClassObject >= 0 )
    {
      pShimData = NtCurrentPeb()->pShimData;
      if ( pShimData )
        v13 = (void (__fastcall *)(_WORD *, IID *, _QWORD, const IID *, LPVOID *))pShimData[558];
      else
        v13 = 0LL;
      if ( v13 && (int)sub_180058164((__int64)L"\\InProcServer32", (__int64)ObjectCLSID, v28, v11, 0LL) >= 0 )
        v13(v28, ObjectCLSID, 0LL, &stru_1805F4A28, ppv);
      ClassObject = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, IID *, LPVOID *))(*(_QWORD *)ppv[0] + 24LL))(
                      ppv[0],
                      a2,
                      riid,
                      a7);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    if ( (int)(ClassObject + 0x80000000) < 0 || ClassObject == -2147467262 )
      return (unsigned int)ClassObject;
  }
  if ( (a3 & 0x17) == 1 )
  {
    v14 = 1;
    ClassObject = sub_180058164((__int64)L"\\InProcServer32", (__int64)ObjectCLSID, pszPath, v11, &v23);
    goto LABEL_13;
  }
  v14 = 0;
  ClassObject = 1;
  if ( a4 && (int)sub_180058164((__int64)L"\\InProcServer32", (__int64)ObjectCLSID, pszPath, v11, 0LL) < 0 )
  {
    sub_180058164((__int64)L"\\LocalServer32", (__int64)ObjectCLSID, pszPath, v21, 0LL);
LABEL_13:
    if ( ClassObject < 0 )
      return (unsigned int)ClassObject;
    if ( !ClassObject )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( !StrCmpICW(FileNameW, L"shell32.dll") )
      {
        if ( (a5 & 1) != 0 )
          return (unsigned int)CoCreateInstance(ObjectCLSID, pUnkOuter, a3, riid, a7);
        else
          return (unsigned int)-2147221231;
      }
    }
  }
  v16 = 2;
  if ( a4 )
  {
    v17 = sub_180082668(ObjectCLSID, (int)v26, a5, (__int64)pszPath);
    v16 = v17;
    if ( !v17 )
      return (unsigned int)-2147024891;
    if ( v17 == 1 )
    {
      a3 &= ~1u;
      if ( v14 )
        return (unsigned int)-2144926975;
    }
  }
  v18 = a3;
  v19 = (int)pUnkOuter;
  ClassObject = CoCreateInstance(ObjectCLSID, pUnkOuter, v18, riid, a7);
  if ( ClassObject >= 0 )
    goto LABEL_21;
  if ( v16 == 1 && ClassObject == -2147221164 )
    return (unsigned int)-2144926975;
  if ( v14 && v23 && (ClassObject == -2147221163 || ClassObject == -2147221008) )
    ClassObject = sub_18028C390((unsigned int)pszPath, (_DWORD)ObjectCLSID, v19, (_DWORD)riid, (__int64)a7);
  if ( ClassObject >= 0 )
  {
LABEL_21:
    if ( v14 && (SHCORE_193(0LL, ObjectCLSID) & 8) != 0 )
      SHPinDllOfCLSID(ObjectCLSID);
  }
  return (unsigned int)ClassObject;
}
