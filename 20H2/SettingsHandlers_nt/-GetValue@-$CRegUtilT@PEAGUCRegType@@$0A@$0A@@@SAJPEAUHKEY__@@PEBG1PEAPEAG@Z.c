/*
 * XREFs of ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x18008A518
 * Callers:
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x180081C3C (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180082084 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800827D4 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x180089138 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x18008C78C (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  HKEY v4; // rdi
  BYTE *lpData; // rbx
  LSTATUS v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rcx
  LSTATUS Value; // eax
  unsigned int v10; // ebx
  HANDLE ProcessHeap; // rax
  int v12; // eax
  HANDLE v13; // rax
  DWORD Type[2]; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  __int64 cbData; // [rsp+60h] [rbp+20h] BYREF

  cbData = a1;
  v4 = 0LL;
  lpData = 0LL;
  hKey = 0LL;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 1u, &hKey);
  if ( v6 )
  {
    v7 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      v7 = v6;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
  }
  else
  {
    v7 = 0;
    v4 = hKey;
    hKey = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( (v7 & 0x80000000) == 0 )
  {
    LODWORD(cbData) = 0;
    while ( 1 )
    {
      Value = RegQueryValueExW(v4, a3, 0LL, Type, lpData, (LPDWORD)&cbData);
      if ( Value )
      {
        v7 = (unsigned __int16)Value | 0x80070000;
        if ( Value <= 0 )
          v7 = Value;
        goto LABEL_6;
      }
      if ( lpData )
        break;
      if ( !(_DWORD)cbData )
      {
        v7 = -2147418113;
        goto LABEL_6;
      }
      v10 = cbData;
      ProcessHeap = GetProcessHeap();
      lpData = (BYTE *)HeapAlloc(ProcessHeap, 0, v10);
      if ( !lpData )
      {
        v7 = -2147024882;
        goto LABEL_6;
      }
    }
    if ( Type[0] != 1 )
    {
      v7 = -2147024883;
      goto LABEL_6;
    }
    v12 = CRegType<unsigned short *>::Create(lpData);
    v7 = v12;
    if ( v12 < 0 )
    {
      v8 = (unsigned int)v12;
      goto LABEL_7;
    }
    if ( Type[1] )
      lpData = 0LL;
  }
  else
  {
LABEL_6:
    v8 = v7;
LABEL_7:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( lpData )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, lpData);
  }
  if ( v4 )
    RegCloseKey(v4);
  return v7;
}
