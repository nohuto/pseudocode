/*
 * XREFs of ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803C6F28
 * Callers:
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1803C66F0 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 *     ?FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@PEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C6E64 (-FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@.c)
 * Callees:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1803C5B3C (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionForObject__lambda_f26b0417c05.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int128 *a6,
        _QWORD *a7)
{
  __int128 v7; // xmm0
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-40h]
  int v11; // [rsp+3Ch] [rbp-3Ch]
  int v12; // [rsp+40h] [rbp-38h]
  __int128 v13; // [rsp+44h] [rbp-34h]
  _QWORD *v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-18h]

  v15 = 0LL;
  v7 = *a6;
  v9 = a1;
  v11 = a3;
  v12 = a4;
  v13 = v7;
  v10 = a2;
  v14 = a7;
  return Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject__lambda_f26b0417c056da45118334f612bd905b___(
           a5,
           a2,
           (__int64)a6,
           a7,
           (__int64)&v9);
}
