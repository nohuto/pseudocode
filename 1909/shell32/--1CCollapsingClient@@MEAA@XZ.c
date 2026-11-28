/*
 * XREFs of ??1CCollapsingClient@@MEAA@XZ @ 0x1800951B4
 * Callers:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800443AC (--1CAnyAlias@@UEAA@XZ.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x18004D5B4 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180094414 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x180256320 (--_GCCollapsingClient@@MEAAPEAXI@Z.c)
 *     ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x180256430 (--_GCRegisteredClient@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18000A080 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x18004D1F8 (-Release@CNotifyEvent@@QEAAKXZ.c)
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
      g_pfn_DPA_DestroyCallback(*((HDPA *)this + 7), (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 7) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 7) = 0LL;
    }
  }
}
