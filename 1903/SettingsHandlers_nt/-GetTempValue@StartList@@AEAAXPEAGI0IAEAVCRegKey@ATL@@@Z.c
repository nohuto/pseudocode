/*
 * XREFs of ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801F790C
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F7C88 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     StringValidateDestAndLengthW @ 0x180038558 (StringValidateDestAndLengthW.c)
 *     wcscmp_0 @ 0x1800A0DD2 (wcscmp_0.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800ABA5C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1800DC13C (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     StringCopyWorkerW_0 @ 0x1800DC2BC (StringCopyWorkerW_0.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1801036B0 (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x1801F5308 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ??0ATManager@@QEAA@XZ @ 0x1801F5B3C (--0ATManager@@QEAA@XZ.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F5B88 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F5C2C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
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
  LPCWSTR *v12; // rsi
  unsigned int v13; // eax
  size_t v14; // r9
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int16 *v17; // rcx
  __int64 v18; // rcx
  unsigned __int16 *v19; // rcx
  _BYTE v20[400]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v21; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v22; // [rsp+1F8h] [rbp+F0h] BYREF
  size_t pcchDestLength; // [rsp+200h] [rbp+F8h] BYREF

  v22 = a3;
  *a2 = 0;
  *a4 = 0;
  v9 = a6;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        a6,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                        0x2001Fu) )
  {
    ATManager::ATManager((ATManager *)v20);
    v10 = *(_QWORD **)ATManager::GetAccommodations((__int64)v20);
    v21 = v10;
    while ( v21 )
    {
      Next = (LPCWSTR **)ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                           (__int64)v10,
                           &v21);
      v12 = *Next;
      if ( wcscmp_0((const wchar_t *)(*Next)[5], L"SystemSetting") )
      {
        if ( !ATL::CRegKey::QueryDWORDValue(v9, *v12, (BYTE *)&v22) )
        {
          v13 = v22;
          if ( (v22 & 2) != 0 )
          {
            *((_DWORD *)this + 74) = 1;
            v22 = v13 & 0xFFFFFFFD;
            Data = v13 & 0xFFFFFFFD;
            RegSetValueExW(*v9, *v12, 0, 4u, (const BYTE *)&Data, 4u);
            v15 = -1LL;
            if ( (v22 & 1) != 0 )
            {
              do
                ++v15;
              while ( a2[v15] );
              if ( v15 )
              {
                v16 = 512LL;
                v17 = a2;
                do
                {
                  if ( !*v17 )
                    break;
                  ++v17;
                  --v16;
                }
                while ( v16 );
                if ( v16 )
                  v18 = 512 - v16;
                else
                  v18 = 0LL;
                if ( v16 )
                  StringCopyWorkerW_0(&a2[v18], 512 - v18, 0LL, L",", 0x7FFFFFFEuLL);
              }
              v19 = a2;
            }
            else
            {
              do
                ++v15;
              while ( a4[v15] );
              if ( v15 && StringValidateDestAndLengthW(a4, 0x200uLL, &pcchDestLength, v14) >= 0 )
                StringCopyWorkerW_0(&a4[pcchDestLength], 512 - pcchDestLength, 0LL, L",", 0x7FFFFFFEuLL);
              v19 = a4;
            }
            StringCbCatW(v19, 0x400uLL, (const unsigned __int16 *)*v12);
          }
        }
      }
    }
    ATManager::~ATManager((ATManager *)v20);
  }
}
