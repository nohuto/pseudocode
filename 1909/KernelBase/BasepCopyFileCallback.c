/*
 * XREFs of BasepCopyFileCallback @ 0x1800498A0
 * Callers:
 *     BasepCopyFileExW @ 0x1800468F0 (BasepCopyFileExW.c)
 *     BasepCopySecurityInformation @ 0x180048C1C (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x180049088 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 *     BasepCopyCompression @ 0x180088A50 (BasepCopyCompression.c)
 *     BasepOpenRestartableFile @ 0x1800BA124 (BasepOpenRestartableFile.c)
 * Callees:
 *     BasepCopyFileCallbackOld @ 0x1800497BC (BasepCopyFileCallbackOld.c)
 */

__int64 __fastcall BasepCopyFileCallback(int a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // ecx
  _DWORD *i; // rdx
  int v7; // r9d
  ULONG v8; // edx
  unsigned int v9; // ecx
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]
  _DWORD *v12; // [rsp+30h] [rbp-18h]

  result = 1LL;
  if ( a2 )
  {
    v5 = 0;
    for ( i = CallbackMapTable; *i != a1; i += 5 )
    {
      if ( (unsigned int)++v5 >= 0x15 )
        return result;
    }
    if ( *(_QWORD *)(a2 + 144) && CallbackMapTable[5 * v5 + 3] )
    {
      v7 = CallbackMapTable[5 * v5 + 4];
      v8 = *(_DWORD *)(a2 + 24);
      v9 = *(_DWORD *)(a2 + 20);
      v12 = *(_DWORD **)(a2 + 112);
      v11 = *(_QWORD *)(a2 + 40);
      v10 = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(a2 + 28) = v7;
      return BasepCopyFileCallbackOld(v9, v8, a2, v7, v10, v11, v12);
    }
    else if ( *(_QWORD *)(a2 + 152) )
    {
      if ( CallbackMapTable[5 * v5 + 1] )
      {
        *(_DWORD *)(a2 + 52) = CallbackMapTable[5 * v5 + 2];
        return BasepCopyFileCallbackNew((__int64 *)a2);
      }
    }
  }
  return result;
}
