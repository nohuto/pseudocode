/*
 * XREFs of ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x14006874C
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140068DD4 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140032D7C (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x140039A2E (memcpy_0.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall GetProcessBaseName(HANDLE hProcess, unsigned __int16 *a2)
{
  unsigned int v3; // edi
  void *v5; // rax
  const wchar_t *v6; // rsi
  DWORD LastError; // ebx
  __int64 v8; // rax
  const wchar_t *v9; // rbx
  wchar_t *v10; // rdx
  const wchar_t *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rbx
  LPVOID v15; // [rsp+48h] [rbp+10h] BYREF
  DWORD dwSize; // [rsp+50h] [rbp+18h] BYREF

  dwSize = 4096;
  v3 = 0;
  *a2 = 0;
  v5 = WLAlloc(0x2000uLL);
  v15 = v5;
  v6 = (const wchar_t *)v5;
  if ( v5 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, (LPWSTR)v5, &dwSize) )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v6[v8] );
      v9 = &v6[v8];
      v10 = wcsrchr(v6, 0x5Cu);
      if ( v10 || (v10 = wcschr(v6, 0x3Au)) != 0LL )
        v11 = v10 + 1;
      else
        v11 = v6;
      v12 = v9 - v11;
      dwSize = v12;
      if ( (unsigned int)(v12 + 1) <= 0x104 )
      {
        v13 = (unsigned int)v12;
        memcpy_0(a2, v11, v13 * 2);
        a2[v13] = 0;
        LastError = 0;
      }
      else
      {
        LastError = 122;
      }
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x8Au,
          (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
          LastError);
      }
    }
    UHHeapFree(&v15);
  }
  else
  {
    LastError = 8;
  }
  SetLastError(LastError);
  LOBYTE(v3) = LastError == 0;
  return v3;
}
