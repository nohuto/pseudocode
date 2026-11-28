/*
 * XREFs of AppXGetApplicationData @ 0x1800E4370
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F04 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180045B74 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800E6138 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXGetApplicationData(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        unsigned __int16 **a7,
        unsigned int *a8)
{
  struct AppXMiniRepository *v8; // rbx
  unsigned __int16 *v9; // rdi
  _QWORD *v11; // r15
  _QWORD *v12; // r12
  unsigned __int16 **v13; // r13
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // eax
  int ApplicationData; // eax
  unsigned int *v20; // rcx
  void *v21; // rcx
  HKEY v22; // rcx
  struct AppXMiniRepository *v24; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp-59h] BYREF
  _BYTE v27[16]; // [rsp+78h] [rbp-49h] BYREF
  char v28[8]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v29; // [rsp+90h] [rbp-31h]
  int v30; // [rsp+98h] [rbp-29h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-21h]
  char v32[8]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-11h]
  char v34[8]; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+3Fh]
  unsigned int v37; // [rsp+108h] [rbp+47h] BYREF
  _QWORD *v38; // [rsp+118h] [rbp+57h]
  _QWORD *v39; // [rsp+120h] [rbp+5Fh]

  v39 = a4;
  v38 = a3;
  v8 = 0LL;
  v9 = 0LL;
  v37 = 0;
  v24 = 0LL;
  v25 = 0LL;
  if ( a1 && a2 && a3 && a4 && (v11 = a5) != 0LL && (v12 = a6) != 0LL && (v13 = a7) != 0LL && a8 )
  {
    v14 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v27);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 556LL;
LABEL_13:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v16,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_20;
    }
    v14 = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v26);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 557LL;
      goto LABEL_13;
    }
    v18 = AppXMiniRepository::Open(0LL, v17, &v24);
    v15 = v18;
    if ( v18 >= 0 )
    {
      v8 = v24;
      ApplicationData = AppXMiniRepository::GetApplicationData(
                          v24,
                          (const struct Common::COMMON_STRING *)v27,
                          (const struct Common::COMMON_STRING *)v26,
                          (struct Common::COMMON_STRING *)v28,
                          (struct Common::COMMON_STRING *)&v30,
                          (struct Common::COMMON_STRING *)v32,
                          (struct Common::COMMON_STRING *)v34,
                          &v25,
                          &v37);
      v15 = ApplicationData;
      if ( ApplicationData >= 0 )
      {
        v15 = 0;
        *v38 = v29;
        *v39 = v31;
        v20 = a8;
        *v11 = v33;
        *v12 = v35;
        *v13 = v25;
        *v20 = v37;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x238,
          (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)ApplicationData);
        v9 = v25;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x22F,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v18);
      v8 = v24;
    }
  }
  else
  {
    v15 = -2147024809;
  }
LABEL_20:
  Common::GlobalHeap::Free(v9);
  if ( v8 )
  {
    Common::GlobalHeap::Free(*((PVOID *)v8 + 1));
    v21 = (void *)*((_QWORD *)v8 + 3);
    *((_QWORD *)v8 + 1) = 0LL;
    Common::GlobalHeap::Free(v21);
    v22 = *(HKEY *)v8;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_DWORD *)v8 + 4) = 0;
    if ( (unsigned __int64)v22 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v22);
    Common::GlobalHeap::Free(v8);
  }
  return v15;
}
