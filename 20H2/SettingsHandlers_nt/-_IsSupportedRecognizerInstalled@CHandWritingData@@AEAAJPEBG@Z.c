/*
 * XREFs of ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x1800FF568
 * Callers:
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800FF44C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001746C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHandWritingData::_IsSupportedRecognizerInstalled(CHandWritingData *this, unsigned __int16 *a2)
{
  HSTRING_HEADER *v3; // rax
  HRESULT v4; // ebx
  unsigned int i; // edi
  __int64 v6; // rcx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, _QWORD, __int64 *); // rsi
  __int64 v9; // rsi
  SAFEARRAY *parray; // rcx
  char v11; // al
  __int16 *v12; // r8
  __int64 v13; // rcx
  LPVOID v14; // rcx
  __int64 v16; // [rsp+38h] [rbp-19h] BYREF
  int v17; // [rsp+40h] [rbp-11h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int16 v19; // [rsp+50h] [rbp-1h] BYREF
  void *ppvData[2]; // [rsp+58h] [rbp+7h] BYREF
  VARIANTARG pvarg; // [rsp+68h] [rbp+17h] BYREF

  ppvData[1] = (void *)-2LL;
  ppv = a2;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&pvarg, (const WCHAR **)&ppv);
  if ( (int)LcidFromBcp47(v3[1].Reserved.Reserved1, &v19) < 0 )
  {
    return 0;
  }
  else
  {
    ppv = 0LL;
    v16 = 0LL;
    v17 = 0;
    if ( CoCreateInstance(&CLSID_InkRecognizers, 0LL, 0x17u, &GUID_9ccc4f12_b0b7_4a8b_bf58_4aeca4e8cefd, &ppv) < 0 )
    {
      v4 = 0;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 56LL))(ppv, &v17);
      for ( i = 0; (int)i < v17; ++i )
      {
        if ( v4 < 0 || *((_BYTE *)this + 2048) )
          break;
        v6 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          v6 = v16;
        }
        v7 = ppv;
        v8 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL);
        if ( v6 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        v4 = v8(v7, i, &v16);
        VariantInit(&pvarg);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v16 + 80LL))(v16, &pvarg);
          if ( v4 >= 0 && (pvarg.vt & 0x2000) != 0 && pvarg.llVal && *(_DWORD *)(pvarg.llVal + 24) )
          {
            v9 = 0LL;
            v4 = SafeArrayAccessData(pvarg.parray, ppvData);
            parray = pvarg.parray;
            if ( v4 >= 0 && *(_DWORD *)(pvarg.llVal + 24) )
            {
              v11 = *((_BYTE *)this + 2048);
              v12 = (__int16 *)ppvData[0];
              do
              {
                if ( v11 )
                  break;
                v11 = v12[v9] == v19;
                *((_BYTE *)this + 2048) = v11;
                v9 = (unsigned int)(v9 + 1);
              }
              while ( (unsigned int)v9 < parray->rgsabound[0].cElements );
            }
            SafeArrayUnaccessData(parray);
          }
        }
        VariantClear(&pvarg);
      }
    }
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v4;
}
