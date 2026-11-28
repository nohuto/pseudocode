/*
 * XREFs of ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1800BAE40
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18008E350 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x1800BB250 (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800BB2A0 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1800BB308 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonLayoutModifier::AdjustLayout(
        CCommonLayoutModifier *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int v7; // edx
  int UIFileFromResources; // ebx
  int v9; // esi
  __int64 v10; // rcx
  DWORD v11; // edi
  unsigned int v12; // r14d
  WCHAR *v13; // rsi
  __int64 v14; // rdi
  PWSTR v15; // rax
  PWSTR v16; // rbx
  IStream *v17; // r14
  LPVOID v18; // rax
  void *v19; // rdi
  LPCWSTR lpString; // [rsp+20h] [rbp-40h] BYREF
  void *pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+30h] [rbp-30h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v23 = 1;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
         &v25) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 24LL))(v25, &v23);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v7 = 11;
  switch ( *((_DWORD *)this + 3) )
  {
    case 1:
      v7 = 12;
      break;
    case 2:
      v7 = 27;
      break;
    case 3:
      v7 = 28;
      break;
    case 4:
      v7 = 49;
      break;
    case 5:
      v7 = 46;
      break;
  }
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v7, (unsigned __int16 **)&lpString);
  if ( UIFileFromResources >= 0 )
  {
    v9 = lstrlenW(lpString) + 1;
    UIFileFromResources = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))a2->lpVtbl->QueryInterface)(
                            a2,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            &pstm);
    if ( UIFileFromResources >= 0 )
    {
      UIFileFromResources = IStream_Size(pstm, &pui);
      if ( UIFileFromResources >= 0 )
      {
        v11 = pui.LowPart >> 1;
        v12 = v9 + (pui.LowPart >> 1) - 1;
        UIFileFromResources = _AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 64, v12, &pv);
        if ( UIFileFromResources >= 0 )
        {
          v13 = (WCHAR *)pv;
          v14 = v11 - 1;
          if ( (unsigned int)v14 >= v12 )
            v14 = v12;
          UIFileFromResources = IStream_Read(pstm, pv, 2 * v14);
          if ( UIFileFromResources >= 0 )
          {
            v15 = StrRStrIW(v13, &v13[v14], L"</duixml>");
            v16 = v15;
            if ( v15 )
              v14 = v15 - v13;
            StringCchCopyW((char *)&v13[(unsigned int)v14], v12 - (unsigned int)v14, (char *)lpString);
            if ( v16 )
              StringCchCatW(v13, v12, (char *)L"</duixml>");
            v17 = SHCreateMemStream((const BYTE *)v13, 2 * v12);
            if ( v17 )
            {
              v18 = DirectUI::HAllocAndZero((DirectUI *)0x20);
              if ( v18 )
                v19 = (void *)CStreamWithLayoutType::CStreamWithLayoutType(v18, v23, v17);
              else
                v19 = 0LL;
              if ( v19 )
              {
                UIFileFromResources = QISearch(
                                        v19,
                                        &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                        &GUID_00000000_0000_0000_c000_000000000046,
                                        (void **)a3);
                CStreamWithLayoutType::Release((CStreamWithLayoutType *)v19);
              }
              else
              {
                UIFileFromResources = -2147024882;
              }
              ((void (__fastcall *)(IStream *))v17->lpVtbl->Release)(v17);
            }
            else
            {
              UIFileFromResources = -2147024882;
            }
          }
          LocalFree(v13);
        }
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)UIFileFromResources;
}
