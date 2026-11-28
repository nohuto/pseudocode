/*
 * XREFs of ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z @ 0x18043C984
 * Callers:
 *     ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z @ 0x18043C66C (-_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z.c)
 *     ?_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x18043C6BC (-_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x18043C71C (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x18020EC04 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCscWorkOfflineTaskDialog::_TransitionItemOffline(CCscWorkOfflineTaskDialog *this, int a2, int *a3)
{
  __int64 result; // rax
  __int64 i; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  void **v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+2Ch] [rbp-3Ch]
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+40h] [rbp-28h]
  int v16; // [rsp+44h] [rbp-24h]

  *a3 = 0;
  result = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 110); i = (unsigned int)(i + 1) )
  {
    v8 = **(_QWORD **)(*((_QWORD *)this + 54) + 8 * i);
    v9 = *(_QWORD *)this;
    v11 = 0;
    v12 = 0;
    v10 = &CTransitionCscScopeOfflineTask::`vftable';
    v13 = v8;
    v14 = v9;
    v15 = 0;
    v16 = a2;
    result = CComTaskThread<CCscComTaskContext>::DoTask(*((_QWORD *)this + 53), (__int64)&v10);
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 54) + 8 * i) + 8LL) = result;
    if ( (int)result >= 0 )
      *a3 |= v15;
  }
  return result;
}
