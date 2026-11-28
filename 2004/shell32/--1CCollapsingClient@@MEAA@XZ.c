/*
 * XREFs of ??1CCollapsingClient@@MEAA@XZ @ 0x180061FA0
 * Callers:
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x18001EDD8 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180061BB0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800AA540 (--1CAnyAlias@@UEAA@XZ.c)
 *     ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x18027D5D0 (--_GCCollapsingClient@@MEAAPEAXI@Z.c)
 *     ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x18027D6A0 (--_GCRegisteredClient@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180027964 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800B5EFC (-Release@CNotifyEvent@@QEAAKXZ.c)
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
