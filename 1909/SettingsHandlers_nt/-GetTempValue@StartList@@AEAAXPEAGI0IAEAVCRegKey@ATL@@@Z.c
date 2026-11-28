/*
 * XREFs of ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801F8838
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F8B4C (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     wcscmp_0 @ 0x1800A1422 (wcscmp_0.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800ABE6C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1800EA3C0 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x180104090 (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x1801F6234 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ??0ATManager@@QEAA@XZ @ 0x1801F6A68 (--0ATManager@@QEAA@XZ.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F6AB4 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F6B58 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StartList::GetTempValue(
        StartList *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int Data,
        HKEY *a6)
{
  HKEY *v9; // r14
  _QWORD *v10; // rcx
  LPCWSTR **Next; // rax
  LPCWSTR *v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // rax
  unsigned __int16 *v15; // rcx
  _BYTE v16[400]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v17; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v18; // [rsp+1F8h] [rbp+F0h] BYREF

  v18 = a3;
  *a2 = 0;
  *a4 = 0;
  v9 = a6;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        a6,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                        0x2001Fu) )
  {
    ATManager::ATManager((ATManager *)v16);
    v10 = *(_QWORD **)ATManager::GetAccommodations((__int64)v16);
    v17 = v10;
    while ( v17 )
    {
      Next = (LPCWSTR **)ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                           (__int64)v10,
                           &v17);
      v12 = *Next;
      if ( wcscmp_0((const wchar_t *)(*Next)[5], L"SystemSetting") )
      {
        if ( !ATL::CRegKey::QueryDWORDValue(v9, *v12, (BYTE *)&v18) )
        {
          v13 = v18;
          if ( (v18 & 2) != 0 )
          {
            *((_DWORD *)this + 74) = 1;
            v18 = v13 & 0xFFFFFFFD;
            Data = v13 & 0xFFFFFFFD;
            RegSetValueExW(*v9, *v12, 0, 4u, (const BYTE *)&Data, 4u);
            v14 = -1LL;
            if ( (v18 & 1) != 0 )
            {
              do
                ++v14;
              while ( a2[v14] );
              if ( v14 )
                StringCbCatW(a2, 0x400uLL, (char *)L",");
              v15 = a2;
            }
            else
            {
              do
                ++v14;
              while ( a4[v14] );
              if ( v14 )
                StringCbCatW(a4, 0x400uLL, (char *)L",");
              v15 = a4;
            }
            StringCbCatW(v15, 0x400uLL, (char *)*v12);
          }
        }
      }
    }
    ATManager::~ATManager((ATManager *)v16);
  }
}
