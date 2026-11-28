/*
 * XREFs of ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1800C4B00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A52A0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x1800C4F30 (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800C4F80 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1800C4FEC (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonLayoutModifier::AdjustLayout(
        CCommonLayoutModifier *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  unsigned int v6; // edx
  int UIFileFromResources; // ebx
  int v8; // esi
  __int64 v9; // rcx
  DWORD v10; // edi
  unsigned int v11; // r14d
  __int64 v12; // rdi
  WCHAR *v13; // rsi
  PWSTR v14; // rax
  PWSTR v15; // rbx
  IStream *v16; // r14
  void *v17; // rax
  void *v18; // rdi
  LPCWSTR lpString; // [rsp+20h] [rbp-40h] BYREF
  void *pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-30h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v22 = 1;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
         &v24) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v22);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v6 = 11;
  switch ( *((_DWORD *)this + 3) )
  {
    case 1:
      v6 = 12;
      break;
    case 2:
      v6 = 27;
      break;
    case 3:
      v6 = 28;
      break;
    case 4:
      v6 = 49;
      break;
    case 5:
      v6 = 46;
      break;
  }
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v6, (unsigned __int16 **)&lpString);
  if ( UIFileFromResources >= 0 )
  {
    v8 = lstrlenW(lpString) + 1;
    UIFileFromResources = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))a2->lpVtbl->QueryInterface)(
                            a2,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            &pstm);
    if ( UIFileFromResources >= 0 )
    {
      UIFileFromResources = IStream_Size(pstm, &pui);
      if ( UIFileFromResources >= 0 )
      {
        v10 = pui.LowPart >> 1;
        v11 = v8 + (pui.LowPart >> 1) - 1;
        UIFileFromResources = _AllocArray<unsigned short,CTLocalAllocPolicy>(v9, 64, v11, &pv);
        if ( UIFileFromResources >= 0 )
        {
          v12 = v10 - 1;
          if ( (unsigned int)v12 >= v11 )
            v12 = v11;
          v13 = (WCHAR *)pv;
          UIFileFromResources = IStream_Read(pstm, pv, 2 * v12);
          if ( UIFileFromResources >= 0 )
          {
            v14 = StrRStrIW(v13, &v13[v12], L"</duixml>");
            v15 = v14;
            if ( v14 )
              v12 = v14 - v13;
            StringCchCopyW((char *)&v13[(unsigned int)v12], v11 - (unsigned int)v12, (char *)lpString);
            if ( v15 )
              StringCchCatW(v13, v11, (char *)L"</duixml>");
            v16 = SHCreateMemStream((const BYTE *)v13, 2 * v11);
            if ( v16 )
            {
              v17 = operator new(0x20uLL);
              pv = v17;
              if ( v17 )
                v18 = (void *)CStreamWithLayoutType::CStreamWithLayoutType(v17, v22, v16);
              else
                v18 = 0LL;
              if ( v18 )
              {
                UIFileFromResources = QISearch(
                                        v18,
                                        &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                        &GUID_00000000_0000_0000_c000_000000000046,
                                        (void **)a3);
                CStreamWithLayoutType::Release((CStreamWithLayoutType *)v18);
              }
              else
              {
                UIFileFromResources = -2147024882;
              }
              ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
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
