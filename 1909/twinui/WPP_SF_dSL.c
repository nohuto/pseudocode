/*
 * XREFs of WPP_SF_dSL @ 0x180411018
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18040F440 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18040FC74 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18040FDB0 (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_dSL(TRACEHANDLE a1, USHORT a2, __int64 a3, int a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  int v9; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v9 = a4;
  v5 = a5;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  return TraceMessage(a1, 0x2Bu, &WPP_27965e2740383d42915a07631f0b349c_Traceguids, a2, &v9, 4LL, v5, v7, va, 4LL, 0LL);
}
