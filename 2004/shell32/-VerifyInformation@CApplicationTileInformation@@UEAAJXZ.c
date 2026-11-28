/*
 * XREFs of ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x180403D80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801E1628 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1802E99B0 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1804047FC (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x18040498C (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationTileInformation::VerifyInformation(CApplicationTileInformation *this)
{
  __int64 v2; // rcx
  int valid; // ebx
  bool v4; // r15
  int v5; // eax
  wchar_t **v6; // r14
  __int64 v7; // r13
  __int64 v8; // rsi
  __int16 v9; // ax
  wchar_t *v10; // rax
  wchar_t *v11; // rax
  wchar_t *v12; // rax
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+28h] [rbp-89h]
  LONG v18; // [rsp+38h] [rbp-79h] BYREF
  LONG v19; // [rsp+3Ch] [rbp-75h] BYREF
  __int64 v20; // [rsp+40h] [rbp-71h]
  __int128 v21; // [rsp+48h] [rbp-69h] BYREF
  int v22; // [rsp+58h] [rbp-59h]
  __int128 v23; // [rsp+68h] [rbp-49h] BYREF
  int v24; // [rsp+78h] [rbp-39h]
  __int128 v25; // [rsp+88h] [rbp-29h] BYREF
  int v26; // [rsp+98h] [rbp-19h]
  __int128 v27; // [rsp+A8h] [rbp-9h] BYREF
  int v28; // [rsp+B8h] [rbp+7h]
  unsigned __int16 *v29; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v30; // [rsp+D0h] [rbp+1Fh]
  __int64 v31; // [rsp+D8h] [rbp+27h]

  valid = CApplicationTileInformation::_EnsureAppUserModelId(this);
  v4 = 0;
  if ( valid < 0 )
    goto LABEL_37;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      v2,
      (__int64)&TileManagement_AppTileInfo_VerifyInformation_Start,
      *((_QWORD *)this + 7));
  if ( (unsigned int)(*((_DWORD *)this + 30) - 4) <= 1 )
  {
    valid = -2147024809;
    goto LABEL_35;
  }
  valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
            (CApplicationTileInformation *)v2,
            (CApplicationTileInformation *)((char *)this + 80));
  if ( valid >= 0 )
  {
    v5 = *((_DWORD *)this + 30);
    v6 = &off_1805D86B0;
    if ( v5 )
      v6 = &off_1805D88F0;
    v2 = 18LL;
    if ( v5 )
      v2 = 31LL;
    v20 = v2;
    v7 = 0LL;
    v8 = 0LL;
    do
    {
      if ( v7 >= v2 )
        break;
      v9 = WORD2(v6[v8 + 1]);
      switch ( v9 )
      {
        case 19:
          v12 = v6[v8 + 2];
          v27 = *(_OWORD *)v12;
          v28 = *((_DWORD *)v12 + 4);
          valid = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((_QWORD *)this + 10, &v27, &v19);
          if ( valid < 0 )
            goto LABEL_26;
          break;
        case 29:
          v11 = v6[v8 + 2];
          v23 = *(_OWORD *)v11;
          v24 = *((_DWORD *)v11 + 4);
          valid = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((_QWORD *)this + 10, &v23, &v18);
          if ( valid >= 0 )
          {
            if ( LODWORD(v6[v8 + 3]) == 6 && (v18 & 4) != 0 )
            {
              v29 = 0LL;
              v30 = 0LL;
              v31 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
              v30 = -1LL;
              v31 = -1LL;
              v25 = PKEY_Tile_Wide310x150LogoPath;
              v26 = 13;
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (_QWORD *)this + 10,
                        &v25,
                        &v29);
              if ( valid < 0 )
              {
                valid = -2146958844;
                *((_DWORD *)this + 34) = 10;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
            }
            goto LABEL_34;
          }
          goto LABEL_26;
        case 31:
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
          v30 = -1LL;
          v31 = -1LL;
          v10 = v6[v8 + 2];
          v21 = *(_OWORD *)v10;
          v22 = *((_DWORD *)v10 + 4);
          valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((_QWORD *)this + 10, &v21, &v29);
          v4 = valid < 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
          break;
        default:
          goto LABEL_26;
      }
      if ( !v4 )
        goto LABEL_33;
      v4 = 0;
LABEL_26:
      if ( BYTE4(v6[v8 + 3]) )
      {
        if ( *((_DWORD *)this + 34) )
          goto LABEL_34;
        valid = -2146958844;
        *((_DWORD *)this + 34) = 5;
        if ( !v6[v8] )
          goto LABEL_34;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
        *((_QWORD *)this + 19) = -1LL;
        *((_QWORD *)this + 20) = -1LL;
        v13 = LODWORD(v6[v8 + 1]);
        v14 = &v6[v8][v13];
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] );
        _AllocStringWorker<CTCoAllocPolicy>(v13, -1LL, v14, v15, v17, (char **)this + 18);
LABEL_33:
        v4 = 0;
        goto LABEL_34;
      }
      valid = 0;
LABEL_34:
      ++v7;
      v8 += 4LL;
      v2 = v20;
    }
    while ( valid >= 0 );
  }
LABEL_35:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v2, &TileManagement_AppTileInfo_VerifyInformation_Stop, (unsigned int)valid);
LABEL_37:
  if ( valid < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)valid;
}
