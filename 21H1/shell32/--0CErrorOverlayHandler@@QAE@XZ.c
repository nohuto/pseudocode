/*
 * XREFs of ??0CErrorOverlayHandler@@QAE@XZ @ 0x69BD8CEE
 * Callers:
 *     ??$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BD8B90 (--$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJII@Z @ 0x69BCC9F7 (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@QAE@XZ @ 0x69BD8C70 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@.c)
 */

CErrorOverlayHandler *__usercall CErrorOverlayHandler::CErrorOverlayHandler@<eax>(
        CErrorOverlayHandler *this@<ecx>,
        void **a2@<ebx>)
{
  int v3; // ecx
  _DWORD *v4; // esi
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  _DWORD *v8; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>(this);
  v4 = (_DWORD *)((char *)this + 12);
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::`vftable';
  *((_DWORD *)this + 2) = 5;
  *((_DWORD *)this + 7) = -1041;
  v5 = *((_DWORD *)this + 4);
  if ( v5 != *((_DWORD *)this + 6)
    || CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
         (unsigned int)this + 12,
         a2,
         (unsigned int)v4,
         v5 + 1,
         v3) >= 0 )
  {
    v6 = ++*((_DWORD *)this + 4);
    if ( *v4 + 4 * v6 != 4 )
      *(_DWORD *)(*v4 + 4 * v6 - 4) = 4;
  }
  v7 = *((_DWORD *)this + 4);
  if ( v7 != *((_DWORD *)this + 6)
    || CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
         (unsigned int)this + 12,
         a2,
         (unsigned int)v4,
         v7 + 1,
         v6) >= 0 )
  {
    v8 = (_DWORD *)(*((_DWORD *)this + 3) + 4 * (*((_DWORD *)this + 4))++);
    if ( v8 )
      *v8 = 6;
  }
  return this;
}
