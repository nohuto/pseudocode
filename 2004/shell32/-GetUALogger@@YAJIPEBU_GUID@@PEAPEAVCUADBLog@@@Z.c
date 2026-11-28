/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800585A0
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x1800584A0 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x18005870C (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18005AB9C (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18005ACA0 (-RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1804ED17C (-Release@CUADBLog@@QEAAKXZ.c)
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x1804ED718 (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // r14
  struct CUADBLog *v4; // rbx
  unsigned int v7; // r15d
  struct CUADBLog *v8; // rdi
  int v9; // esi
  const unsigned __int16 *v10; // r8
  unsigned int v11; // r9d
  HKEY v12; // r12
  int Version; // ebp
  int v14; // eax
  signed __int64 v15; // rax
  unsigned __int8 v17[16]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0LL;
  v7 = -2147467259;
  if ( g_uempDbSvr[a1] )
    goto LABEL_17;
  v8 = CUADBLog_Create();
  if ( !v8 )
    goto LABEL_17;
  if ( (int)SHStringFromGUIDW(a2, pszSubKey, 39LL) >= 0 )
  {
    v9 = CUADBLog::ChDir(v8, L"UserAssist");
    if ( v9 >= 0 )
    {
      v12 = (HKEY)*((_QWORD *)v8 + 151);
      Version = RegGetVersion(v12, pszSubKey, v10, v11);
      if ( Version == -2147467258 )
      {
        Version = 1;
        if ( !SHDeleteKeyW(v12, pszSubKey) )
          goto LABEL_8;
        Version = -2147467259;
      }
      if ( Version < 0 )
        v9 = Version;
LABEL_8:
      if ( v9 >= 0 )
      {
        v14 = CUADBLog::ChDir(v8, pszSubKey);
        if ( v14 >= 0 )
        {
          if ( Version == 1 )
          {
            *(_DWORD *)v17 = 5;
            v14 = CUADBLog::SetValue(v8, L"Version", 4u, v17, 4u);
          }
          if ( v14 >= 0 && (int)CUADBLog::ChDir(v8, L"Count") >= 0 )
            goto LABEL_14;
        }
      }
    }
  }
  CUADBLog::Release(v8);
  v8 = 0LL;
LABEL_14:
  if ( v8 && _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v8, 0LL) )
    CUADBLog::Release(v8);
LABEL_17:
  v15 = g_uempDbSvr[v3];
  if ( v15 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 1200));
    v7 = 0;
    v4 = (struct CUADBLog *)g_uempDbSvr[v3];
  }
  *a3 = v4;
  return v7;
}
