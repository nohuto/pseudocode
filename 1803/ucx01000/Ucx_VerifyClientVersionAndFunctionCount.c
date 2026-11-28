/*
 * XREFs of Ucx_VerifyClientVersionAndFunctionCount @ 0x1C0001FB0
 * Callers:
 *     Ucx_ClassBindClient @ 0x1C0002060 (Ucx_ClassBindClient.c)
 * Callees:
 *     WPP_RECORDER_SF_LL @ 0x1C0001358 (WPP_RECORDER_SF_LL.c)
 *     WPP_RECORDER_SF_LLL @ 0x1C0001424 (WPP_RECORDER_SF_LLL.c)
 */

__int64 __fastcall Ucx_VerifyClientVersionAndFunctionCount(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // r9
  int v7; // eax
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-28h]

  v4 = a1[4];
  if ( (_DWORD)v4 != dword_1C0021084 )
  {
    v5 = 24;
LABEL_3:
    WPP_RECORDER_SF_LL((__int64)WPP_GLOBAL_Control->DeviceExtension, v4, (unsigned int)dword_1C0021084, v5, v9);
    return 3221225485LL;
  }
  v4 = a1[5];
  switch ( a1[5] )
  {
    case 1u:
    case 2u:
      v7 = 22;
      break;
    case 3u:
      v7 = 23;
      break;
    case 4u:
      v7 = 24;
      break;
    default:
      v5 = 25;
      goto LABEL_3;
  }
  v8 = a1[10];
  if ( (_DWORD)v8 != v7 )
  {
    WPP_RECORDER_SF_LLL((__int64)WPP_GLOBAL_Control->DeviceExtension, v4, v8, a4, v9);
    return 3221225485LL;
  }
  return 0LL;
}
