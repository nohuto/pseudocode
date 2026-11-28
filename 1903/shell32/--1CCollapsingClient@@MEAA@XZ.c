/*
 * XREFs of ??1CCollapsingClient@@MEAA@XZ @ 0x18004E384
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x18004D594 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ??1CAnyAlias@@UEAA@XZ @ 0x18009E4AC (--1CAnyAlias@@UEAA@XZ.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x1800A86E4 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x180256CB0 (--_GCCollapsingClient@@MEAAPEAXI@Z.c)
 *     ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x180256DC0 (--_GCRegisteredClient@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800159C0 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800A8548 (-Release@CNotifyEvent@@QEAAKXZ.c)
 */

void __fastcall CCollapsingClient::~CCollapsingClient(CCollapsingClient *this)
{
  int *v2; // rax
  __int64 i; // rdi
  __int64 v4; // rax

  *(_QWORD *)this = &CCollapsingClient::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 1));
  v2 = (int *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    for ( i = *v2; ; CNotifyEvent::Release(*(CNotifyEvent **)(*(_QWORD *)(v4 + 8) + 8 * i)) )
    {
      v4 = *((_QWORD *)this + 7);
      if ( !i )
        break;
      --i;
    }
    if ( v4 )
    {
      g_pfn_DPA_DestroyCallback(*((HDPA *)this + 7), CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 7) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 7) = 0LL;
    }
  }
}
