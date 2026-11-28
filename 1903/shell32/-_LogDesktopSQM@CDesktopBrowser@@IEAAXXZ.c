/*
 * XREFs of ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x18048812C
 * Callers:
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800B5338 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180031380 (DSA_Destroy.c)
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     DisplayNameOfW @ 0x1800F90E0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _alloca_probe @ 0x180118EF0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801AD0E4 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x18029DEA0 (-SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x180417264 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z @ 0x180487FC4 (-_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z.c)
 */

void __fastcall CDesktopBrowser::_LogDesktopSQM(CDesktopBrowser *this)
{
  int v2; // r15d
  int SQMIDForPKEY; // r12d
  struct _DSA *v4; // rbx
  int v5; // esi
  int v6; // r13d
  int inserted; // edi
  CDesktopBrowser *v8; // rcx
  int v9; // eax
  int v10; // r12d
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // r15
  WCHAR *v14; // rdi
  int v15; // ecx
  unsigned __int16 *ItemPtr; // rax
  unsigned int v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE pitem[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct _tagpropertykey v24; // [rsp+68h] [rbp-98h] BYREF
  WCHAR String1[4224]; // [rsp+80h] [rbp-80h] BYREF

  v2 = 0;
  SQMIDForPKEY = -1;
  v4 = g_pfn_DSA_Create(8, 4);
  LODWORD(v18) = 0;
  v17[0] = 0;
  v5 = 0;
  v6 = 0;
  inserted = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    if ( *((_QWORD *)this + 19) )
    {
      ppszPath = 0LL;
      if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) < 0 )
        goto LABEL_31;
      inserted = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
                   *((_QWORD *)this + 19),
                   &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                   &v19);
      if ( inserted >= 0 )
      {
        inserted = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v19 + 64LL))(
                     v19,
                     0x80000000LL,
                     &GUID_000214f2_0000_0000_c000_000000000046,
                     &v21);
        if ( inserted >= 0 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v21 + 24LL))(v21, 1LL, &pv) )
          {
            inserted = (*(__int64 (__fastcall **)(__int64, LPVOID, _BYTE *))(*(_QWORD *)v19 + 88LL))(v19, pv, pitem);
            if ( inserted >= 0 )
            {
              inserted = DSA_InsertItem(v4, 0x7FFFFFFF, pitem);
              if ( inserted >= 0
                && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v19 + 40LL))(
                     v19,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     &v18) >= 0 )
              {
                if ( DisplayNameOfW(v18, (const ITEMIDLIST *)pv, 0x8000LL, String1, 0x104u) >= 0 )
                {
                  if ( CompareStringOrdinal(String1, -1, ppszPath, -1, 1) == 2 )
                  {
                    ++v6;
                    ++v2;
                    v5 |= 2u;
                    v17[0] = v5;
                  }
                  else if ( String1[0] == 58 && String1[1] == 58 && String1[2] == 123 )
                  {
                    ++v6;
                    v9 = CDesktopBrowser::_IsInBoxRegItems(v8, String1, v17);
                    v5 = v17[0];
                    if ( v9 )
                      ++v2;
                  }
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
            }
            CoTaskMemFree(pv);
          }
          LODWORD(v18) = v2;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          if ( inserted >= 0
            && (*(int (__fastcall **)(__int64, struct _tagpropertykey *, __int64))(*(_QWORD *)v19 + 224LL))(
                 v19,
                 &v24,
                 1LL) >= 0 )
          {
            SQMIDForPKEY = GetSQMIDForPKEY(&v24);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      CoTaskMemFree(ppszPath);
    }
    if ( inserted >= 0 )
    {
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopIconSize, 3359, *((_DWORD *)this + 70));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopAutoArrange, 3358, *((unsigned __int8 *)this + 284));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopAlignToGrid, 3357, *((unsigned __int8 *)this + 285));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_SortyBy_Info, 3360, SQMIDForPKEY);
      v10 = *(_DWORD *)v4;
      memset_0(String1, 0, sizeof(String1));
      v11 = 0;
      v12 = v10;
      v13 = 0LL;
      v14 = String1;
      do
      {
        v15 = 0;
        if ( v13 < v12 )
        {
          ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v4, v11);
          v15 = *ItemPtr | (ItemPtr[2] << 16);
          v12 = v10;
        }
        *((_DWORD *)v14 + 1) = v15;
        ++v11;
        *(_DWORD *)v14 = 1;
        ++v13;
        v14 += 66;
      }
      while ( v11 < 0x40 );
      SHTraceSQMStream(&Shell32_CDesktopBrowser_IconPositions_Info, 4712, (struct _SHSQM_STREAM_ENTRY *)String1, 0x40u);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_WindowRegItem_Info, 4391, v5);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_NonWindowRegItem_Info, 4390, v6 - v18);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_ItemCount_Info, 4713, v10);
      ppszPath = 0LL;
      GetSystemTimeAsFileTime((LPFILETIME)&ppszPath);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_ItemCount_Info, 6376, (unsigned __int64)ppszPath / 0x23C34600);
    }
  }
LABEL_31:
  if ( v4 )
    DSA_Destroy(v4);
}
