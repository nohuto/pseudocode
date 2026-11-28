/*
 * XREFs of ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180299D38
 * Callers:
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x180298E90 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180298EE0 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180007BF4 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x180299794 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 *     ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x180436494 (-FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CImageData::_SaveImages(CImageData *this, struct IStream *a2, const struct _GUID *a3)
{
  GUID v3; // xmm0
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  signed int EncoderFromFormat; // edi
  unsigned int v9; // r15d
  __int64 v10; // r13
  unsigned int v11; // r14d
  __int64 v12; // r12
  unsigned int v13; // esi
  __int64 v14; // rdi
  const struct _GUID *v15; // rdx
  bool v16; // zf
  int active; // eax
  __int64 v18; // rdi
  __int64 v19; // rax
  unsigned int v20; // ecx
  int v21; // edx
  INT v22; // r10d
  __int64 v23; // rax
  __int64 v24; // rax
  __int128 v25; // xmm0
  __int64 v26; // rax
  INT *p_value; // rcx
  int v28; // eax
  unsigned int *v29; // r9
  int v30; // eax
  unsigned int v31; // ecx
  unsigned int *v32; // r8
  int v33; // eax
  __int64 v34; // r9
  __int64 *v35; // rbx
  __int64 *v36; // rcx
  __int64 v37; // rax
  int v40; // [rsp+38h] [rbp-C8h] BYREF
  int v41; // [rsp+3Ch] [rbp-C4h] BYREF
  INT value; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h] BYREF
  GUID pguid; // [rsp+50h] [rbp-B0h] BYREF
  VARIANT varIn; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v46; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v47; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v48[7]; // [rsp+98h] [rbp-68h] BYREF

  v3 = *a3;
  value = 0;
  v5 = *((_QWORD *)this + 22);
  pguid = v3;
  if ( v5 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, VARIANT *, _QWORD))(*(_QWORD *)v5 + 24LL))(
           v5,
           L"RawDataFormat",
           &varIn,
           0LL) >= 0 )
    {
      VariantToGUID(&varIn, &pguid);
      VariantClear(&varIn);
    }
    v6 = *(_QWORD *)&pguid.Data1 - ImageFormatJPEG;
    if ( *(_QWORD *)&pguid.Data1 == ImageFormatJPEG )
      v6 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
    if ( !v6 )
    {
      PSPropertyBag_ReadInt(*((IPropertyBag **)this + 22), L"Compression", &value);
      v7 = value;
      if ( value < 0 )
        v7 = 0;
      if ( v7 > 100 )
        v7 = 100;
      value = v7;
    }
  }
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), &pguid, &v46);
  if ( EncoderFromFormat >= 0 )
  {
    v9 = *((_DWORD *)this + 40);
    v10 = 0LL;
    v11 = 0;
    v12 = 0LL;
    if ( v9 > 1 && !(unsigned int)FmtSupportsMultiPage((struct IShellImageData *)this, &pguid) )
    {
      v11 = *((_DWORD *)this + 41);
      v12 = 1LL;
      v9 = v11 + 1;
    }
    v13 = v11;
    do
    {
      if ( v13 >= v9 )
        break;
      v47 = 0;
      memset_0(v48, 0, sizeof(v48));
      v14 = *((_QWORD *)this + 13);
      v15 = &FrameDimensionTime;
      v16 = *((_DWORD *)this + 32) == 0;
      v41 = 0;
      if ( v16 )
        v15 = &FrameDimensionPage;
      active = GdipImageSelectActiveFrame(*(_QWORD *)(v14 + 8), v15, v13);
      if ( active )
        *(_DWORD *)(v14 + 16) = active;
      v18 = *((_QWORD *)this + 14);
      if ( !v18 || v13 != *((_DWORD *)this + 41) )
        v18 = *((_QWORD *)this + 13);
      v19 = *(_QWORD *)&pguid.Data1 - ImageFormatTIFF;
      if ( *(_QWORD *)&pguid.Data1 == ImageFormatTIFF )
        v19 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
      if ( v19 || (int)CImageData::_GetProperty((Gdiplus::Image **)this, 259LL, &varIn, 0x12u) < 0 )
        goto LABEL_42;
      switch ( varIn.uiVal )
      {
        case 1u:
          v41 = 6;
          break;
        case 2u:
        case 3u:
          v41 = 3;
          break;
        case 4u:
          v41 = 4;
          break;
        case 5u:
          v41 = 2;
          break;
        case 0x8005u:
          v41 = 5;
          break;
      }
      VariantClear(&varIn);
      if ( !v41 )
      {
LABEL_42:
        v20 = v47;
      }
      else
      {
        v48[2 * v47] = EncoderCompression;
        DWORD1(v48[2 * v47 + 1]) = 4;
        LODWORD(v48[2 * v47 + 1]) = 1;
        *((_QWORD *)&v48[2 * v47 + 1] + 1) = &v41;
        v20 = ++v47;
      }
      if ( v13 == v11 )
      {
        v21 = 0;
        v22 = value;
        v40 = 0;
        if ( !*((_DWORD *)this + 31) )
        {
          v23 = *((_QWORD *)this + 18) - ImageFormatJPEG;
          if ( !v23 )
            v23 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
          if ( !v23 )
          {
            v24 = *(_QWORD *)&pguid.Data1 - ImageFormatJPEG;
            if ( *(_QWORD *)&pguid.Data1 == ImageFormatJPEG )
              v24 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
            if ( !v24 && !value )
            {
              v18 = *((_QWORD *)this + 13);
              switch ( *((_DWORD *)this + 30) )
              {
                case 0x5A:
                  v21 = 13;
                  break;
                case 0xB4:
                  v21 = 14;
                  break;
                case 0x10E:
                  v21 = 15;
                  break;
                default:
LABEL_59:
                  v25 = EncoderTransformation;
                  v26 = v20;
                  p_value = &v40;
LABEL_65:
                  v48[2 * v26] = v25;
                  DWORD1(v48[2 * v47 + 1]) = 4;
                  LODWORD(v48[2 * v47 + 1]) = 1;
                  *((_QWORD *)&v48[2 * v47 + 1] + 1) = p_value;
                  v20 = ++v47;
                  goto LABEL_66;
              }
              v40 = v21;
              goto LABEL_59;
            }
          }
        }
        if ( *((_DWORD *)this + 40) > 1u && !v12 )
        {
          v21 = 18;
          v40 = 18;
          v10 = v18;
          v48[2 * v20] = EncoderSaveFlag;
          DWORD1(v48[2 * v47 + 1]) = 4;
          LODWORD(v48[2 * v47 + 1]) = 1;
          *((_QWORD *)&v48[2 * v47 + 1] + 1) = &v40;
          v20 = ++v47;
        }
        if ( v22 > 0 )
        {
          v25 = EncoderQuality;
          v26 = v20;
          p_value = &value;
          goto LABEL_65;
        }
LABEL_66:
        if ( v21 )
        {
          v28 = GdipRemovePropertyItem(*(_QWORD *)(v18 + 8), 274LL);
          if ( v28 )
            *(_DWORD *)(v18 + 16) = v28;
          v20 = v47;
        }
        v29 = &v47;
        if ( !v20 )
          v29 = 0LL;
        v30 = GdipSaveImageToStream(*(_QWORD *)(v18 + 8), a2, &v46, v29);
        if ( v30 )
          *(_DWORD *)(v18 + 16) = v30;
        else
          v30 = 0;
        EncoderFromFormat = v30 != 0 ? 0x80004005 : 0;
        goto LABEL_87;
      }
      v40 = 23;
      LODWORD(v43) = 19;
      v48[2 * v20] = EncoderSaveFlag;
      DWORD1(v48[2 * v47 + 1]) = 4;
      LODWORD(v48[2 * v47 + 1]) = 1;
      *((_QWORD *)&v48[2 * v47 + 1] + 1) = &v40;
      v31 = ++v47;
      if ( v13 == v9 - 1 )
      {
        v48[2 * v31] = EncoderSaveFlag;
        DWORD1(v48[2 * v47 + 1]) = 4;
        LODWORD(v48[2 * v47 + 1]) = 1;
        *((_QWORD *)&v48[2 * v47 + 1] + 1) = &v43;
        v31 = ++v47;
      }
      v32 = &v47;
      if ( !v31 )
        v32 = 0LL;
      if ( v18 )
      {
        v33 = GdipSaveAddImage(*(_QWORD *)(v10 + 8), *(_QWORD *)(v18 + 8), v32);
        if ( v33 )
          *(_DWORD *)(v10 + 16) = v33;
        else
          v33 = 0;
        EncoderFromFormat = 0;
        if ( !v33 )
          goto LABEL_87;
      }
      else
      {
        *(_DWORD *)(v10 + 16) = 2;
      }
      EncoderFromFormat = -2147467259;
LABEL_87:
      ++v13;
    }
    while ( EncoderFromFormat >= 0 );
  }
  v34 = *((_QWORD *)this + 9);
  if ( v34 )
  {
    if ( *(_WORD *)(v34 + 40) )
    {
      v35 = (__int64 *)(v34 + 8);
      v36 = *(__int64 **)(v34 + 8);
      if ( v36 )
      {
        if ( *(_DWORD *)(v34 + 560) )
        {
          v37 = *v36;
          v43 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, __int64))(v37 + 40))(v36, 0LL, 1LL, v34 + 32) >= 0 )
            SafeRelease<IUpdatableItemSet>(v35);
        }
      }
    }
  }
  return (unsigned int)EncoderFromFormat;
}
