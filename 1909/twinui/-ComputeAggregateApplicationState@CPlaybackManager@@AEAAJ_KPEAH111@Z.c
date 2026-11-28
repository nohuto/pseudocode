/*
 * XREFs of ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x180356998
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x180356820 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x180039A3C (CPlaybackManager--ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___.c)
 */

__int64 __fastcall CPlaybackManager::ComputeAggregateApplicationState(
        CPlaybackManager *this,
        __int64 a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  int *v6; // rsi
  int *v8; // r14
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-40h]
  __int128 v12; // [rsp+30h] [rbp-30h]
  _OWORD v13[2]; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+90h] [rbp+30h] BYREF
  int v15; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0;
  v6 = a5;
  v8 = a6;
  *a4 = 0;
  LODWORD(a5) = 0;
  *v6 = 0;
  *v8 = 0;
  LODWORD(a6) = 0;
  v14 = 0;
  v15 = 0;
  *(_QWORD *)&v11 = &a5;
  *((_QWORD *)&v11 + 1) = &a6;
  *(_QWORD *)&v12 = &v14;
  *((_QWORD *)&v12 + 1) = &v15;
  v13[0] = v11;
  v13[1] = v12;
  result = CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(
             (__int64)this,
             a2,
             (__int64)v13);
  if ( (int)result >= 0 )
  {
    *a3 = (int)a5;
    *a4 = (int)a6;
    *v6 = v14;
    *v8 = v15;
  }
  return result;
}
