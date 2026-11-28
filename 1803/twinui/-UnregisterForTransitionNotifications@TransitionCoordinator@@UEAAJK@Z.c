/*
 * XREFs of ?UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z @ 0x18037C680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x180224358 (-s_LookupEntry@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefau.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18037C80C (-_EnsureSet@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_FreeBucket@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x18037C850 (-_FreeBucket@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefault.c)
 */

__int64 __fastcall TransitionCoordinator::UnregisterForTransitionNotifications(TransitionCoordinator *this, int a2)
{
  char *v2; // rdi
  int v3; // ebx
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v2 = (char *)this + 88;
  v3 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((char *)this + 88);
  if ( v3 < 0 )
    goto LABEL_5;
  v4 = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
         *((_QWORD *)v2 + 2),
         *((_DWORD *)v2 + 1),
         (unsigned __int8 *)&v7);
  if ( !(unsigned int)CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                        v2,
                        v4) )
  {
    v3 = -2147319765;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      188LL,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  return 0;
}
