/*
 * XREFs of ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18030B420
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18030BEE4 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x180307BFC (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x18030B400 (--_GCQuickLinkInfoPriv@@QEAAPEAXI@Z.c)
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x18030B698 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x18031D738 (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 */

__int64 __fastcall CQuickLinkList::Add(CQuickLinkList *this, struct CQuickLinkInfoPriv *a2)
{
  int v4; // edi
  CQuickLinkInfoPriv *v5; // rax
  CQuickLinkInfoPriv *v6; // rbx
  __int64 v7; // rdx
  CQuickLinkInfoPriv **v8; // rdx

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
      v7 = *((_QWORD *)this + 1);
      v4 = 0;
      if ( v7 != *((_QWORD *)this + 3)
        || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                   this,
                   v7 + 1),
            v4 >= 0) )
      {
        v8 = (CQuickLinkInfoPriv **)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
        if ( v8 )
          *v8 = v6;
      }
      if ( v4 >= 0 )
        v6 = 0LL;
    }
    if ( v6 )
      CQuickLinkInfoPriv::`scalar deleting destructor'(v6);
  }
  return (unsigned int)v4;
}
