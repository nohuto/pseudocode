/*
 * XREFs of ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x180376F50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180178770 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18025CAD4 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x180377908 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x180377A78 (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::VerifyInformation(CApplicationTileInformation *this)
{
  bool v2; // r15
  __int64 v3; // rcx
  int valid; // ebx
  int v5; // eax
  wchar_t **v6; // r14
  __int64 v7; // r13
  __int64 v8; // rsi
  int v9; // eax
  wchar_t *v10; // rax
  __int128 v11; // xmm0
  wchar_t *v12; // rax
  __int128 v13; // xmm0
  wchar_t *v14; // rax
  __int128 v15; // xmm0
  unsigned __int64 v16; // r9
  __int64 v17; // rcx
  const WCHAR *v18; // r8
  __int64 v20; // [rsp+28h] [rbp-89h]
  LONG v21; // [rsp+38h] [rbp-79h] BYREF
  LONG v22; // [rsp+3Ch] [rbp-75h] BYREF
  __int64 v23; // [rsp+40h] [rbp-71h]
  __int128 v24; // [rsp+48h] [rbp-69h] BYREF
  int v25; // [rsp+58h] [rbp-59h]
  __int128 v26; // [rsp+68h] [rbp-49h] BYREF
  int v27; // [rsp+78h] [rbp-39h]
  __int128 v28; // [rsp+88h] [rbp-29h] BYREF
  int v29; // [rsp+98h] [rbp-19h]
  __int128 v30; // [rsp+A8h] [rbp-9h] BYREF
  int v31; // [rsp+B8h] [rbp+7h]
  unsigned __int16 *v32; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v33; // [rsp+D0h] [rbp+1Fh]
  __int64 v34; // [rsp+D8h] [rbp+27h]

  v2 = 0;
  valid = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( valid < 0 )
    goto LABEL_37;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(v3, (__int64)&TileManagement_AppTileInfo_VerifyInformation_Start, *((const wchar_t **)this + 7));
  if ( (unsigned int)(*((_DWORD *)this + 30) - 4) <= 1 )
  {
    valid = -2147024809;
    goto LABEL_35;
  }
  valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
            (CApplicationTileInformation *)v3,
            (CApplicationTileInformation *)((char *)this + 80));
  if ( valid >= 0 )
  {
    v5 = *((_DWORD *)this + 30);
    v6 = &off_1805339E0;
    v7 = 0LL;
    v8 = 0LL;
    if ( v5 )
      v6 = &off_180533C20;
    v3 = 18LL;
    if ( v5 )
      v3 = 31LL;
    v23 = v3;
    do
    {
      if ( v7 >= v3 )
        break;
      v9 = WORD2(v6[v8 + 1]);
      switch ( v9 )
      {
        case 19:
          v14 = v6[v8 + 2];
          v15 = *(_OWORD *)v14;
          v31 = *((_DWORD *)v14 + 4);
          v30 = v15;
          valid = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    (_QWORD *)this + 10,
                    &v30,
                    &v22);
          if ( valid < 0 )
            goto LABEL_26;
          break;
        case 29:
          v12 = v6[v8 + 2];
          v13 = *(_OWORD *)v12;
          v27 = *((_DWORD *)v12 + 4);
          v26 = v13;
          valid = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    (_QWORD *)this + 10,
                    &v26,
                    &v21);
          if ( valid >= 0 )
          {
            if ( LODWORD(v6[v8 + 3]) == 6 && (v21 & 4) != 0 )
            {
              v32 = 0LL;
              v28 = PKEY_Tile_Wide310x150LogoPath;
              v33 = 0LL;
              v34 = 0LL;
              v29 = 13;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
              v33 = -1LL;
              v34 = -1LL;
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (_QWORD *)this + 10,
                        &v28,
                        &v32);
              if ( valid < 0 )
              {
                valid = -2146958844;
                *((_DWORD *)this + 34) = 10;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
            }
            goto LABEL_34;
          }
          goto LABEL_26;
        case 31:
          v10 = v6[v8 + 2];
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          v11 = *(_OWORD *)v10;
          v25 = *((_DWORD *)v10 + 4);
          v24 = v11;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          v33 = -1LL;
          v34 = -1LL;
          valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((_QWORD *)this + 10, &v24, &v32);
          v2 = valid < 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          break;
        default:
          goto LABEL_26;
      }
      if ( !v2 )
        goto LABEL_33;
      v2 = 0;
LABEL_26:
      if ( BYTE4(v6[v8 + 3]) )
      {
        if ( *((_DWORD *)this + 34) )
          goto LABEL_34;
        *((_DWORD *)this + 34) = 5;
        valid = -2146958844;
        if ( !v6[v8] )
          goto LABEL_34;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
        *((_QWORD *)this + 19) = -1LL;
        v16 = -1LL;
        *((_QWORD *)this + 20) = -1LL;
        v17 = LODWORD(v6[v8 + 1]);
        v18 = &v6[v8][v17];
        do
          ++v16;
        while ( v18[v16] );
        _AllocStringWorker<CTCoAllocPolicy>(v17, -1LL, v18, v16, v20, (char **)this + 18);
LABEL_33:
        v2 = 0;
        goto LABEL_34;
      }
      valid = 0;
LABEL_34:
      v3 = v23;
      ++v7;
      v8 += 4LL;
    }
    while ( valid >= 0 );
  }
LABEL_35:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v3, &TileManagement_AppTileInfo_VerifyInformation_Stop, valid);
LABEL_37:
  if ( valid < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)valid;
}
