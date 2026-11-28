/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016D90
 * Callers:
 *     ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180016AB0 (-WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016C98 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1800A5380 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ImageList_GetImageCount @ 0x1800A5E34 (ImageList_GetImageCount.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1801A4788 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x1801A48F0 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18037A870 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ImageList_Draw @ 0x1804B45C4 (ImageList_Draw.c)
 */

__int64 __fastcall CIconListControl::v_DrawContent(CIconListControl *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  CIconListControl *v6; // rsi
  int v7; // r13d
  int v8; // ebx
  char v9; // r12
  int ImageCount; // edi
  int v11; // eax
  int v12; // r15d
  int v13; // ebp
  __int64 v14; // kr00_8
  LONG v15; // ecx
  WCHAR *v16; // rbx
  int v18; // r8d
  LONG right; // eax
  LONG left; // r9d
  int Mirrored; // eax
  int i; // ebp
  int v23; // ebp
  LONG v24; // r15d
  __int64 v25; // rdx
  char *v26; // rdx
  __int64 v27; // rcx
  char *v28; // rax
  rsize_t v29; // rdi
  char *v30; // rax
  char *v31; // rbx
  UINT DrawTextFlags; // eax
  UINT v33; // edi
  COLORREF TextColor; // eax
  int y; // [rsp+20h] [rbp-A8h]
  char v36; // [rsp+30h] [rbp-98h]
  unsigned int v37; // [rsp+34h] [rbp-94h]
  int v38; // [rsp+38h] [rbp-90h]
  int v39; // [rsp+40h] [rbp-88h]
  char *v42; // [rsp+50h] [rbp-78h] BYREF
  LPCWSTR lpchText; // [rsp+58h] [rbp-70h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v7 = 0;
  v8 = *((_DWORD *)v6 + 97) + *((_DWORD *)v6 + 95);
  v9 = 0;
  ImageCount = ImageList_GetImageCount(*((HIMAGELIST *)v6 + 43));
  v11 = *((_DWORD *)v6 + 99);
  v36 = 0;
  if ( v11 <= 0 )
  {
    if ( v11 == -1 )
    {
      v18 = *((_DWORD *)v6 + 97);
      right = a3->right;
      left = a3->left;
      if ( right - a3->left < ImageCount * *((_DWORD *)v6 + 95) + v18 * (ImageCount - 1) )
      {
        v9 = 1;
        v36 = 1;
        *((_BYTE *)v6 + 408) = 1;
        ImageCount = (v18 + right - left) / v8;
        if ( ImageCount > 1 )
          --ImageCount;
      }
    }
  }
  else if ( v11 < ImageCount )
  {
    ImageCount = *((_DWORD *)v6 + 99);
  }
  v12 = *((_DWORD *)v6 + 100);
  v13 = a5;
  if ( ImageCount > v12 )
    v12 = ImageCount;
  v14 = a3->bottom - *((_DWORD *)v6 + 96) - a3->top;
  v39 = v12;
  if ( a5 )
  {
    v7 = v8 * v12;
    if ( *((_BYTE *)v6 + 377) )
      v7 = -v7;
  }
  else
  {
    v15 = a3->left;
    if ( *((_BYTE *)v6 + 377) )
    {
      if ( *((_BYTE *)v6 + 376) && ImageCount == 1 )
      {
        if ( v15 <= a3->right - *((_DWORD *)v6 + 95) )
          v15 = a3->right - *((_DWORD *)v6 + 95);
        v38 = v15;
      }
      else
      {
        v38 = a3->right - *((_DWORD *)v6 + 95);
      }
      lpchText = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
      Mirrored = ImageList_GetMirrored(*((struct _IMAGELIST **)v6 + 43), (struct IImageList **)&lpchText);
      v37 = Mirrored;
      if ( Mirrored < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD5,
          (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)Mirrored,
          y);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
        return v37;
      }
      if ( ImageCount > 0 )
      {
        for ( i = 0; i < ImageCount; ++i )
        {
          ImageList_MirroredDraw(
            (struct IImageList *)lpchText,
            i,
            a2,
            v38 + v7,
            (((int)v14 - HIDWORD(v14)) >> 1) + a3->top,
            1u);
          v7 -= v8;
        }
        v6 = *(CIconListControl **)&rcDst.left;
        v13 = a5;
        v9 = v36;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
    }
    else if ( ImageCount > 0 )
    {
      v23 = 0;
      v24 = a3->left;
      do
      {
        ImageList_Draw(*((HIMAGELIST *)v6 + 43), v23, a2, v24 + v7, (((int)v14 - HIDWORD(v14)) >> 1) + a3->top, 0);
        v7 += v8;
        ++v23;
      }
      while ( v23 < ImageCount );
      v13 = a5;
      v12 = v39;
      v9 = v36;
    }
  }
  v16 = 0LL;
  lpchText = 0LL;
  if ( ImageCount == 1 && (*((_BYTE *)v6 + 392) & 2) == 0 && (v25 = *((_QWORD *)v6 + 45)) != 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v42,
      v25,
      -1LL);
    v26 = v42;
  }
  else
  {
    if ( !v9 )
      goto LABEL_11;
    v27 = 0x7FFFFFFFLL;
    v28 = (char *)&unk_180589FFC;
    do
    {
      if ( !*(_WORD *)v28 )
        break;
      v28 += 2;
      --v27;
    }
    while ( v27 );
    v29 = 2 * ((v28 - (char *)&unk_180589FFC) >> 1);
    v30 = (char *)CoTaskMemAlloc(v29 + 2);
    v31 = v30;
    if ( v30 )
    {
      memcpy_s(v30, v29 + 2, &unk_180589FFC, v29);
      *(_WORD *)&v31[v29] = 0;
    }
    v26 = v31;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpchText,
    v26);
  v16 = (WCHAR *)lpchText;
  if ( !lpchText )
  {
LABEL_11:
    if ( v13 )
    {
      if ( v12 )
      {
        a3->right = a3->left + v12 * *((_DWORD *)v6 + 95) + *((_DWORD *)v6 + 97) * (v12 - 1);
        a3->bottom = *((_DWORD *)v6 + 96);
      }
      else
      {
        *(_QWORD *)&a3->right = 0LL;
      }
    }
    goto LABEL_12;
  }
  CopyRect(&rcDst, a3);
  if ( *((_BYTE *)v6 + 377) )
    rcDst.right += v7;
  else
    rcDst.left += v7;
  DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(v6, a4, v13, a2);
  v33 = DrawTextFlags;
  if ( (*((_DWORD *)v6 + 36) & 0x100) != 0 )
  {
    TextColor = GetTextColor(a2);
    DUIDrawShadowText(a2, v16, 0xFFFFFFFFLL, &rcDst, v33, TextColor);
  }
  else
  {
    DrawTextW(a2, v16, -1, &rcDst, DrawTextFlags);
  }
  if ( v13 )
  {
    rcDst.left = a3->left;
    CopyRect(a3, &rcDst);
  }
LABEL_12:
  if ( v16 )
    CoTaskMemFree(v16);
  return 0LL;
}
