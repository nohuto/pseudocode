/*
 * XREFs of ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18036C8E0
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18036D448 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x18033D84C (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x180368F48 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x18036C8B4 (--_GCQuickLinkInfoPriv@@QEAAPEAXI@Z.c)
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x18036CBB0 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 */

__int64 __fastcall CQuickLinkList::Add(CQuickLinkList *this, struct CQuickLinkInfoPriv *a2)
{
  int v4; // edi
  CQuickLinkInfoPriv *v5; // rax
  CQuickLinkInfoPriv *v6; // rbx
  void *v7; // r8
  __int64 v8; // rdx
  CQuickLinkInfoPriv **v9; // rdx

  v4 = -2147024882;
  v5 = (CQuickLinkInfoPriv *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CQuickLinkInfoPriv::CQuickLinkInfoPriv(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = CQuickLinkInfoPriv::CopyFrom(v6, a2);
    if ( v4 >= 0 )
    {
      v8 = *((_QWORD *)this + 1);
      v4 = 0;
      if ( v8 != *((_QWORD *)this + 3)
        || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                   (__int64)this,
                   v8 + 1,
                   v7),
            v4 >= 0) )
      {
        v9 = (CQuickLinkInfoPriv **)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
        if ( v9 )
          *v9 = v6;
      }
      if ( v4 >= 0 )
        v6 = 0LL;
    }
    if ( v6 )
      CQuickLinkInfoPriv::`scalar deleting destructor'(v6);
  }
  return (unsigned int)v4;
}
