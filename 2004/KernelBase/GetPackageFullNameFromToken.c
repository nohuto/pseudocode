/*
 * XREFs of GetPackageFullNameFromToken @ 0x18007A380
 * Callers:
 *     CreateProcessInternalW @ 0x180007E90 (CreateProcessInternalW.c)
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18003B06C (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003B4A0 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 */

LONG __stdcall GetPackageFullNameFromToken(HANDLE token, UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  LONG v3; // edi
  ULONG v6; // eax
  const void **v7; // rdx
  __int64 v8; // rax
  UINT32 v9; // ebp
  __int64 v10; // rbx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !token || !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  v12 = 0LL;
  v6 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)&v12, token);
  if ( v6 )
  {
    if ( v6 == 1168 )
      v6 = 15700;
    v3 = v6;
  }
  else
  {
    v7 = *(const void ***)(*((_QWORD *)&v12 + 1) + 32LL);
    v8 = *(unsigned __int16 *)v7 >> 1;
    v9 = v8 + 1;
    if ( *packageFullNameLength < (int)v8 + 1 )
    {
      v3 = 122;
    }
    else
    {
      v10 = v8;
      memcpy_0(packageFullName, v7[1], 2 * v8);
      packageFullName[v10] = 0;
    }
    *packageFullNameLength = v9;
  }
  ARI::ProcessToken::AutoSysAppId::Close((ARI **)&v12, v7);
  return v3;
}
