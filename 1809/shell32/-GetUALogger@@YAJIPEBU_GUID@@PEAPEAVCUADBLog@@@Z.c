/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x180050D2C
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x180051038 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180050AF8 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x180050E98 (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x180050F74 (-RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x180062D48 (-Release@CUADBLog@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x1804C4E04 (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // r14
  struct CUADBLog *v4; // rbx
  unsigned int v7; // r15d
  CUADBLog *v8; // rax
  CUADBLog *v9; // rdi
  int v10; // esi
  const unsigned __int16 *v11; // r8
  unsigned int v12; // r9d
  HKEY v13; // r12
  int Version; // ebp
  int v15; // eax
  __int64 v16; // rax
  unsigned __int8 v18[16]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0LL;
  v7 = -2147467259;
  if ( g_uempDbSvr[a1] )
    goto LABEL_17;
  LODWORD(v8) = CUADBLog_Create();
  v9 = v8;
  if ( !v8 )
    goto LABEL_17;
  if ( (int)SHStringFromGUIDW(a2, pszSubKey, 39LL) >= 0 )
  {
    v10 = CUADBLog::ChDir(v9, L"UserAssist");
    if ( v10 >= 0 )
    {
      v13 = (HKEY)*((_QWORD *)v9 + 151);
      Version = RegGetVersion(v13, pszSubKey, v11, v12);
      if ( Version == -2147467258 )
      {
        Version = 1;
        if ( !SHDeleteKeyW(v13, pszSubKey) )
          goto LABEL_8;
        Version = -2147467259;
      }
      if ( Version < 0 )
        v10 = Version;
LABEL_8:
      if ( v10 >= 0 )
      {
        v15 = CUADBLog::ChDir(v9, pszSubKey);
        if ( v15 >= 0 )
        {
          if ( Version == 1 )
          {
            *(_DWORD *)v18 = 5;
            v15 = CUADBLog::SetValue(v9, L"Version", 4u, v18, 4u);
          }
          if ( v15 >= 0 && (int)CUADBLog::ChDir(v9, L"Count") >= 0 )
            goto LABEL_14;
        }
      }
    }
  }
  CUADBLog::Release(v9);
  v9 = 0LL;
LABEL_14:
  if ( v9 && _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v9, 0LL) )
    CUADBLog::Release(v9);
LABEL_17:
  v16 = g_uempDbSvr[v3];
  if ( v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 1200));
    v7 = 0;
    v4 = (struct CUADBLog *)g_uempDbSvr[v3];
  }
  *a3 = v4;
  return v7;
}
