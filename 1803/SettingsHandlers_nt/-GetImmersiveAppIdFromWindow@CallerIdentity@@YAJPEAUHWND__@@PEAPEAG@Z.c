/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1802669E0
 * Callers:
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180206ED0 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800ADE6C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800B2CA4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801A1954 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180266E50 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetImmersiveAppIdFromWindow(HWND hWnd, LPWSTR *a2, unsigned __int16 **a3)
{
  int ProcessAppId; // ebx
  int v6; // ecx
  HANDLE v7; // rdi
  unsigned __int16 **v8; // r8
  ATOM PropW; // r14
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  LPWSTR v12; // rbp
  signed int LastError; // eax
  __int64 v15; // [rsp+20h] [rbp-48h]
  _DWORD v16[14]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+10h] BYREF
  DWORD dwProcessId; // [rsp+80h] [rbp+18h] BYREF
  LPWSTR lpBuffer; // [rsp+88h] [rbp+20h] BYREF

  *a2 = 0LL;
  if ( !(unsigned int)GetWindowBand(hWnd, &v17, a3) )
    return (unsigned int)-2147024890;
  if ( v17 > 0x12 )
    return (unsigned int)-2147024809;
  v6 = 438098;
  if ( !_bittest(&v6, v17) )
    return (unsigned int)-2147024809;
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) || (ProcessAppId = ResultFromKnownLastError(), ProcessAppId >= 0) )
  {
    v7 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v7 || (ProcessAppId = ResultFromKnownLastError(), ProcessAppId >= 0) )
    {
      if ( !(unsigned int)GetProcessUIContextInformation(v7, v16) )
      {
        ProcessAppId = -2147024890;
        goto LABEL_23;
      }
      ProcessAppId = 0;
      if ( v16[0] != 2 || (PropW = (unsigned __int16)GetPropW(hWnd, L"{9F4C2855-9F79-4B39-A8D0-E1D42DE1D5F3} 5")) == 0 )
      {
LABEL_20:
        if ( !*a2 )
          ProcessAppId = CallerIdentity::GetProcessAppId(v7, a2, v8);
        goto LABEL_23;
      }
      lpBuffer = 0LL;
      CoTaskMemFree(0LL);
      ProcessAppId = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0LL, 0x104uLL, v15, (STRSAFE_LPWSTR *)&lpBuffer);
      if ( ProcessAppId >= 0 )
      {
        v12 = lpBuffer;
        if ( GlobalGetAtomNameW(PropW, lpBuffer, 260) )
        {
          ProcessAppId = 0;
LABEL_18:
          lpBuffer = 0LL;
          *a2 = v12;
          goto LABEL_19;
        }
        LastError = GetLastError();
        ProcessAppId = LastError;
        if ( LastError > 0 )
          ProcessAppId = (unsigned __int16)LastError | 0x80070000;
        if ( ProcessAppId >= 0 )
          goto LABEL_18;
      }
LABEL_19:
      CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&lpBuffer);
      if ( ProcessAppId >= 0 )
        goto LABEL_20;
LABEL_23:
      CloseHandle(v7);
    }
  }
  return (unsigned int)ProcessAppId;
}
