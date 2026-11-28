/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801F5A20
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1802852B8 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DB68 (--_U@YAPEAX_K@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180031088 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?TdhpGetDataSize@@YAGKGK@Z @ 0x1801F62E0 (-TdhpGetDataSize@@YAGKGK@Z.c)
 *     Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_ @ 0x18028974C (Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource--FindEvent_--_2_--EventComparato.c)
 *     ?EventName@PublisherManifestResource@@QEBAPEB_WGE@Z @ 0x180289FCC (-EventName@PublisherManifestResource@@QEBAPEB_WGE@Z.c)
 *     ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x18028A214 (-GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 *     ?GetResourceString@PublisherManifestResource@@QEBAKKAEAPEB_W@Z @ 0x18028A3BC (-GetResourceString@PublisherManifestResource@@QEBAKKAEAPEB_W@Z.c)
 *     ?GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x18028A444 (-GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceD.c)
 */

// Hidden C++ exception states: #wind=2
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
  size_t v14; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v15; // rax
  __int64 v16; // rdx
  void *(*v17)(void *); // r9
  unsigned int v18; // eax
  struct TemplateResource *v19; // rdi
  __int64 v20; // r14
  char *v21; // rsi
  unsigned int ResourceString; // r13d
  int v23; // r9d
  unsigned __int16 DataSize; // ax
  unsigned __int16 v25; // ax
  _BYTE v26[12]; // [rsp+20h] [rbp-98h] BYREF
  int v27; // [rsp+2Ch] [rbp-8Ch]
  unsigned __int64 v28; // [rsp+30h] [rbp-88h]
  struct TemplateResource *v29; // [rsp+38h] [rbp-80h]
  __int64 v30; // [rsp+40h] [rbp-78h]
  __int64 v31; // [rsp+48h] [rbp-70h]
  __int64 v32; // [rsp+50h] [rbp-68h]
  __int64 v33; // [rsp+68h] [rbp-50h]
  __int64 v34; // [rsp+70h] [rbp-48h]
  __int64 v35; // [rsp+78h] [rbp-40h]
  Performance::TdhTools::CEventInformation::CPropertyInformation *v36; // [rsp+80h] [rbp-38h]
  unsigned int v37; // [rsp+C0h] [rbp+8h]

  v34 = -2LL;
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
  result = PublisherManifestResource::GetEventResource(*this, v10, (struct EventResourceData *)v26);
  if ( !result )
  {
    v11 = this + 1;
    if ( (unsigned __int64)this[4] >= 8 )
      v11 = (_QWORD *)*v11;
    *(_QWORD *)a2 = v11;
    *((_QWORD *)a2 + 1) = PublisherManifestResource::EventName(*this, a3->Id, a3->Version);
    if ( (!v32
       || (result = PublisherManifestResource::GetResourceString(*this, *(_DWORD *)(v32 + 24), (const wchar_t **)a2 + 2)) == 0)
      && (!v30
       || (result = PublisherManifestResource::GetResourceString(*this, *(_DWORD *)(v30 + 8), (const wchar_t **)a2 + 3)) == 0)
      && (!v31
       || (result = PublisherManifestResource::GetResourceString(*this, *(_DWORD *)(v31 + 8), (const wchar_t **)a2 + 4)) == 0)
      && (!v33
       || (result = PublisherManifestResource::GetResourceString(*this, *(_DWORD *)(v33 + 4), (const wchar_t **)a2 + 5)) == 0) )
    {
      v12 = v29;
      if ( v29 && (*((_DWORD *)a2 + 17) = *((_DWORD *)v29 + 5), *((_DWORD *)v12 + 3)) )
      {
        result = PublisherManifestResource::GetTemplateResource(*this, v12, (struct TemplateResourceData *)v26);
        if ( !result )
        {
          v13 = v28;
          v35 = (unsigned int)v28;
          v14 = (unsigned __int64)(unsigned int)v28 << 6;
          if ( !is_mul_ok((unsigned int)v28, 0x40uLL) )
            v14 = -1LL;
          try
          {
            v15 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](v14);
            v8 = v15;
            v36 = v15;
            if ( v15 )
              `vector constructor iterator'(v15, v16, v13, v17);
            else
              v8 = 0LL;
            *((_DWORD *)a2 + 12) = v13;
            *((_DWORD *)a2 + 13) = v27;
            v18 = 0;
            v19 = v29;
          }
          catch ( std::bad_alloc )
          {
            return -2147024882;
          }
          while ( 1 )
          {
            v37 = v18;
            if ( v18 >= v13 )
              goto LABEL_52;
            v20 = 5LL * v18;
            v21 = (char *)v8 + 64 * (unsigned __int64)v18;
            ResourceString = PublisherManifestResource::GetResourceString(
                               *this,
                               *((_DWORD *)v19 + 5 * v18 + 4),
                               (const wchar_t **)v21);
            if ( ResourceString )
            {
              if ( v8 )
                operator delete(v8);
              return ResourceString;
            }
            v23 = 0;
            if ( (*((_BYTE *)v19 + 4 * v20) & 1) != 0 )
            {
              *((_WORD *)v21 + 16) = *((_WORD *)v19 + 2 * v20 + 2);
              *((_WORD *)v21 + 17) = *((_WORD *)v19 + 2 * v20 + 3);
              v23 = 1;
            }
            else
            {
              *((_DWORD *)v21 + 4) = *((unsigned __int8 *)v19 + 4 * v20 + 4);
              *((_DWORD *)v21 + 5) = *((unsigned __int8 *)v19 + 4 * v20 + 5);
            }
            if ( (*((_BYTE *)v19 + 4 * v20) & 8) != 0 )
            {
              *((_WORD *)v21 + 28) = *((_WORD *)v19 + 2 * v20 + 6);
              v23 |= 0x20u;
            }
            else if ( (*((_BYTE *)v19 + 4 * v20) & 0x10) != 0 )
            {
              *((_WORD *)v21 + 28) = *((_WORD *)v19 + 2 * v20 + 6);
              v23 |= 4u;
            }
            else
            {
              *((_WORD *)v21 + 28) = 1;
            }
            if ( (*((_BYTE *)v19 + 4 * v20) & 2) != 0 )
            {
              DataSize = *((_WORD *)v19 + 2 * v20 + 7);
              v23 |= 0x10u;
            }
            else if ( (*((_BYTE *)v19 + 4 * v20) & 4) != 0 )
            {
              DataSize = *((_WORD *)v19 + 2 * v20 + 7);
              v23 |= 2u;
            }
            else
            {
              if ( (*((_BYTE *)v19 + 4 * v20) & 1) != 0 )
              {
                *((_WORD *)v21 + 29) = 0;
                goto LABEL_46;
              }
              DataSize = TdhpGetDataSize(a4, 1u, *((_DWORD *)v21 + 4));
            }
            *((_WORD *)v21 + 29) = DataSize;
LABEL_46:
            if ( (*((_BYTE *)v19 + 4 * v20) & 0x40) != 0 )
            {
              if ( (*((_BYTE *)v19 + 4 * v20) & 1) != 0 )
                v25 = *((_WORD *)v19 + 2 * v20 + 4);
              else
                v25 = *((_WORD *)v19 + 2 * v20 + 3);
              *((_DWORD *)v21 + 15) = *((unsigned __int16 *)v19 + 2 * v20 + 1) | (v25 << 16);
              v23 |= 0x40u;
            }
            *((_DWORD *)v21 + 2) = v23;
            v18 = v37 + 1;
            v13 = v28;
          }
        }
      }
      else
      {
LABEL_52:
        *((_QWORD *)a2 + 7) = v8;
        return 0;
      }
    }
  }
  return result;
}
