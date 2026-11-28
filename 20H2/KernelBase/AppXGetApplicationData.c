/*
 * XREFs of AppXGetApplicationData @ 0x180110D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001136C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18003EF9C (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1801129D8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXGetApplicationData(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        unsigned int *a8)
{
  PVOID *v8; // rbx
  _QWORD *v10; // r14
  _QWORD *v11; // r15
  _QWORD *v12; // r12
  unsigned int *v13; // r13
  int ApplicationData; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // eax
  PVOID v19; // rax
  PVOID v20; // rcx
  HKEY v21; // rcx
  PVOID P; // [rsp+58h] [rbp-69h] BYREF
  PVOID v24; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v25[16]; // [rsp+68h] [rbp-59h] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp-49h] BYREF
  char v27[8]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v28; // [rsp+90h] [rbp-31h]
  int v29; // [rsp+98h] [rbp-29h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-21h]
  char v31[8]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-11h]
  char v33[8]; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+3Fh]
  unsigned int v36; // [rsp+108h] [rbp+47h] BYREF
  _QWORD *v37; // [rsp+118h] [rbp+57h]
  _QWORD *v38; // [rsp+120h] [rbp+5Fh]

  v38 = a4;
  v37 = a3;
  v8 = 0LL;
  P = 0LL;
  v36 = 0;
  v24 = 0LL;
  if ( a1 && a2 && a3 && a4 && (v10 = a5) != 0LL && (v11 = a6) != 0LL && (v12 = a7) != 0LL && (v13 = a8) != 0LL )
  {
    ApplicationData = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v26);
    v15 = ApplicationData;
    if ( ApplicationData < 0 )
    {
      v16 = 554LL;
LABEL_17:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v16,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)ApplicationData);
      goto LABEL_20;
    }
    ApplicationData = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v25);
    v15 = ApplicationData;
    if ( ApplicationData < 0 )
    {
      v16 = 555LL;
      goto LABEL_17;
    }
    v18 = AppXMiniRepository::Open(0LL, v17, (struct AppXMiniRepository **)&v24);
    v15 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x22D,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v18);
      v8 = (PVOID *)v24;
      goto LABEL_20;
    }
    v8 = (PVOID *)v24;
    ApplicationData = AppXMiniRepository::GetApplicationData(
                        (AppXMiniRepository *)v24,
                        (const struct Common::COMMON_STRING *)v26,
                        (const struct Common::COMMON_STRING *)v25,
                        (struct Common::COMMON_STRING *)v27,
                        (struct Common::COMMON_STRING *)&v29,
                        (struct Common::COMMON_STRING *)v31,
                        (struct Common::COMMON_STRING *)v33,
                        (unsigned __int16 **)&P,
                        &v36);
    v15 = ApplicationData;
    if ( ApplicationData < 0 )
    {
      v16 = 566LL;
      goto LABEL_17;
    }
    *v37 = v28;
    *v38 = v30;
    *v10 = v32;
    *v11 = v34;
    v19 = P;
    P = 0LL;
    *v12 = v19;
    v15 = 0;
    *v13 = v36;
  }
  else
  {
    v15 = -2147024809;
  }
LABEL_20:
  Common::GlobalHeap::Free(P);
  if ( v8 )
  {
    Common::GlobalHeap::Free(v8[1]);
    v20 = v8[3];
    v8[1] = 0LL;
    Common::GlobalHeap::Free(v20);
    v21 = (HKEY)*v8;
    v8[3] = 0LL;
    *((_DWORD *)v8 + 4) = 0;
    if ( (unsigned __int64)v21 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v21);
    Common::GlobalHeap::Free(v8);
  }
  return v15;
}
