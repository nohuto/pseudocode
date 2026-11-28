/*
 * XREFs of ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180222BB4
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180223490 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     StringValidateDestAndLengthW @ 0x180029704 (StringValidateDestAndLengthW.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18008CBD8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1800B3BF8 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     StringCopyWorkerW_0 @ 0x1800B3D68 (StringCopyWorkerW_0.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1800DAEFC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x180220738 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ??0ATManager@@QEAA@XZ @ 0x18022106C (--0ATManager@@QEAA@XZ.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1802210B4 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x180221144 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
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
  __int64 v10; // rcx
  LPCWSTR **Next; // rax
  LPCWSTR *v12; // rsi
  LPCWSTR v13; // rdx
  __int64 v14; // rax
  bool v15; // cf
  int v16; // eax
  unsigned int v17; // eax
  size_t v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int16 *v21; // rax
  __int64 v22; // rax
  unsigned __int16 *v23; // rcx
  _BYTE v24[360]; // [rsp+40h] [rbp-168h] BYREF
  _QWORD *v25; // [rsp+1B8h] [rbp+10h] BYREF
  unsigned int v26; // [rsp+1C0h] [rbp+18h] BYREF
  size_t pcchDestLength; // [rsp+1C8h] [rbp+20h] BYREF

  v26 = a3;
  *a2 = 0;
  *a4 = 0;
  v9 = a6;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        a6,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                        0x2001Fu) )
  {
    ATManager::ATManager((ATManager *)v24);
    v10 = *(_QWORD *)ATManager::GetAccommodations((__int64)v24);
    v25 = (_QWORD *)v10;
    if ( v10 )
    {
      do
      {
        Next = (LPCWSTR **)ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                             v10,
                             &v25);
        v12 = *Next;
        v13 = (*Next)[5];
        v14 = 0LL;
        while ( 1 )
        {
          v10 = (unsigned __int16)v13[v14];
          v15 = (unsigned __int16)v10 < aSystemsetting[v14];
          if ( (_WORD)v10 != aSystemsetting[v14] )
            break;
          v10 = (unsigned __int16)v13[v14 + 1];
          v15 = (unsigned __int16)v10 < aSystemsetting[v14 + 1];
          if ( (_WORD)v10 != aSystemsetting[v14 + 1] )
            break;
          v14 += 2LL;
          if ( v14 == 14 )
          {
            v16 = 0;
            goto LABEL_9;
          }
        }
        v16 = v15 ? -1 : 1;
LABEL_9:
        if ( v16 )
        {
          if ( !ATL::CRegKey::QueryDWORDValue(v9, *v12, (BYTE *)&v26) )
          {
            v17 = v26;
            if ( (v26 & 2) != 0 )
            {
              *((_DWORD *)this + 62) = 1;
              v26 = v17 & 0xFFFFFFFD;
              Data = v17 & 0xFFFFFFFD;
              RegSetValueExW(*v9, *v12, 0, 4u, (const BYTE *)&Data, 4u);
              v19 = -1LL;
              if ( (v26 & 1) != 0 )
              {
                do
                  ++v19;
                while ( a2[v19] );
                if ( v19 )
                {
                  v20 = 512LL;
                  v21 = a2;
                  do
                  {
                    if ( !*v21 )
                      break;
                    ++v21;
                    --v20;
                  }
                  while ( v20 );
                  if ( v20 )
                    v22 = 512 - v20;
                  else
                    v22 = 0LL;
                  if ( v20 )
                    StringCopyWorkerW_0(&a2[v22], 512 - v22, 0LL, L",", 0x7FFFFFFEuLL);
                }
                v23 = a2;
              }
              else
              {
                do
                  ++v19;
                while ( a4[v19] );
                if ( v19 && StringValidateDestAndLengthW(a4, 0x200uLL, &pcchDestLength, v18) >= 0 )
                  StringCopyWorkerW_0(&a4[pcchDestLength], 512 - pcchDestLength, 0LL, L",", 0x7FFFFFFEuLL);
                v23 = a4;
              }
              StringCbCatW(v23, 0x400uLL, (const unsigned __int16 *)*v12);
            }
          }
        }
      }
      while ( v25 );
    }
    ATManager::~ATManager((ATManager *)v24);
  }
}
