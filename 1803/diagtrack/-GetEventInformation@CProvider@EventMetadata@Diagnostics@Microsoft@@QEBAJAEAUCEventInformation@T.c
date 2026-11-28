/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801923B0
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1801F1C44 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CFB8 (--_U@YAPEAX_K@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18002EC84 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?TdhpGetDataSize@@YAGKGK@Z @ 0x180192C18 (-TdhpGetDataSize@@YAGKGK@Z.c)
 *     Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_ @ 0x1801F38E4 (Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource--FindEvent_--_2_--EventComparato.c)
 *     ?EventName@PublisherManifestResource@@QEBAPEBGGE@Z @ 0x1801F40D0 (-EventName@PublisherManifestResource@@QEBAPEBGGE@Z.c)
 *     ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x1801F42BC (-GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 *     ?GetResourceString@PublisherManifestResource@@QEBAKKAEAPEBG@Z @ 0x1801F4440 (-GetResourceString@PublisherManifestResource@@QEBAKKAEAPEBG@Z.c)
 *     ?GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x1801F44BC (-GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceD.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
unsigned int __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
        PublisherManifestResource **this,
        struct Performance::TdhTools::CEventInformation *a2,
        const struct _EVENT_DESCRIPTOR *a3,
        unsigned int a4)
{
  unsigned int result; // eax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v8; // rbx
  __int64 v9; // rax
  const struct EventResource *v10; // rax
  _QWORD *v11; // rax
  struct TemplateResource *v12; // rdx
  unsigned int v13; // esi
  Performance::TdhTools::CEventInformation::CPropertyInformation *v14; // rax
  __int64 v15; // rdx
  void *(*v16)(void *); // r9
  unsigned int v17; // eax
  struct TemplateResource *v18; // rdi
  __int64 v19; // rsi
  char *v20; // r14
  unsigned __int16 v21; // dx
  unsigned int ResourceString; // r13d
  int v23; // r9d
  __int16 v24; // ax
  unsigned __int16 DataSize; // ax
  unsigned __int16 v26; // ax
  unsigned int v27; // [rsp+20h] [rbp-98h]
  _BYTE v28[12]; // [rsp+40h] [rbp-78h] BYREF
  int v29; // [rsp+4Ch] [rbp-6Ch]
  unsigned __int64 v30; // [rsp+50h] [rbp-68h]
  struct TemplateResource *v31; // [rsp+58h] [rbp-60h]
  __int64 v32; // [rsp+60h] [rbp-58h]
  __int64 v33; // [rsp+68h] [rbp-50h]
  __int64 v34; // [rsp+70h] [rbp-48h]
  __int64 v35; // [rsp+88h] [rbp-30h]
  unsigned int v36; // [rsp+C0h] [rbp+8h]

  if ( !*this )
    return -2147418113;
  v8 = 0LL;
  v9 = *((_QWORD *)*this + 4);
  if ( !v9 )
    return -2147023728;
  v10 = (const struct EventResource *)Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_(
                                        a3,
                                        v9 + 16,
                                        *(unsigned int *)(v9 + 8));
  if ( !v10 )
    return -2147023728;
  result = PublisherManifestResource::GetEventResource(*this, v10, (struct EventResourceData *)v28);
  if ( !result )
  {
    v11 = this + 1;
    if ( (unsigned __int64)this[4] >= 8 )
      v11 = (_QWORD *)*v11;
    *(_QWORD *)a2 = v11;
    *((_QWORD *)a2 + 1) = PublisherManifestResource::EventName(*this, a3->Id, a3->Version);
    if ( (!v34
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v34 + 24),
                      (const unsigned __int16 **)a2 + 2)) == 0)
      && (!v32
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v32 + 8),
                      (const unsigned __int16 **)a2 + 3)) == 0)
      && (!v33
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v33 + 8),
                      (const unsigned __int16 **)a2 + 4)) == 0)
      && (!v35
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v35 + 4),
                      (const unsigned __int16 **)a2 + 5)) == 0) )
    {
      v12 = v31;
      if ( v31 && (*((_DWORD *)a2 + 17) = *((_DWORD *)v31 + 5), *((_DWORD *)v12 + 3)) )
      {
        result = PublisherManifestResource::GetTemplateResource(*this, v12, (struct TemplateResourceData *)v28);
        if ( !result )
        {
          v13 = v30;
          v27 = v30;
          v14 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](
                                                                                    saturated_mul(
                                                                                      (unsigned int)v30,
                                                                                      0x40uLL));
          v8 = v14;
          if ( v14 )
            `vector constructor iterator'(v14, v15, v13, v16);
          else
            v8 = 0LL;
          *((_DWORD *)a2 + 12) = v13;
          *((_DWORD *)a2 + 13) = v29;
          v17 = 0;
          v18 = v31;
          while ( 1 )
          {
            v36 = v17;
            if ( v17 >= v13 )
              goto LABEL_51;
            v19 = 5LL * v17;
            v20 = (char *)v8 + 64 * (unsigned __int64)v17;
            ResourceString = PublisherManifestResource::GetResourceString(
                               *this,
                               *((_DWORD *)v18 + 5 * v17 + 4),
                               (const unsigned __int16 **)v20);
            if ( ResourceString )
            {
              if ( v8 )
                operator delete(v8);
              return ResourceString;
            }
            v23 = 0;
            if ( (*((_BYTE *)v18 + 4 * v19) & 1) != 0 )
            {
              *((_WORD *)v20 + 16) = *((_WORD *)v18 + 2 * v19 + 2);
              *((_WORD *)v20 + 17) = *((_WORD *)v18 + 2 * v19 + 3);
              v23 = 1;
            }
            else
            {
              *((_DWORD *)v20 + 4) = *((unsigned __int8 *)v18 + 4 * v19 + 4);
              *((_DWORD *)v20 + 5) = *((unsigned __int8 *)v18 + 4 * v19 + 5);
            }
            if ( (*((_BYTE *)v18 + 4 * v19) & 8) != 0 )
              break;
            if ( (*((_BYTE *)v18 + 4 * v19) & 0x10) != 0 )
            {
              v23 |= 4u;
              goto LABEL_35;
            }
            v24 = 1;
LABEL_37:
            *((_WORD *)v20 + 28) = v24;
            if ( (*((_BYTE *)v18 + 4 * v19) & 2) != 0 )
            {
              DataSize = *((_WORD *)v18 + 2 * v19 + 7);
              v23 |= 0x10u;
            }
            else if ( (*((_BYTE *)v18 + 4 * v19) & 4) != 0 )
            {
              DataSize = *((_WORD *)v18 + 2 * v19 + 7);
              v23 |= 2u;
            }
            else
            {
              if ( (*((_BYTE *)v18 + 4 * v19) & 1) != 0 )
              {
                *((_WORD *)v20 + 29) = 0;
                goto LABEL_45;
              }
              DataSize = TdhpGetDataSize(a4, v21, *((_DWORD *)v20 + 4));
            }
            *((_WORD *)v20 + 29) = DataSize;
LABEL_45:
            if ( (*((_BYTE *)v18 + 4 * v19) & 0x40) != 0 )
            {
              if ( (*((_BYTE *)v18 + 4 * v19) & 1) != 0 )
                v26 = *((_WORD *)v18 + 2 * v19 + 4);
              else
                v26 = *((_WORD *)v18 + 2 * v19 + 3);
              *((_DWORD *)v20 + 15) = *((unsigned __int16 *)v18 + 2 * v19 + 1) | (v26 << 16);
              v23 |= 0x40u;
            }
            *((_DWORD *)v20 + 2) = v23;
            v17 = v36 + 1;
            v13 = v27;
          }
          v23 |= 0x20u;
LABEL_35:
          v24 = *((_WORD *)v18 + 2 * v19 + 6);
          goto LABEL_37;
        }
      }
      else
      {
LABEL_51:
        *((_QWORD *)a2 + 7) = v8;
        return 0;
      }
    }
  }
  return result;
}
