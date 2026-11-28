/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18000AE40 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ImageList_Draw @ 0x180015104 (ImageList_Draw.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1801EA580 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x1801EA708 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x1803E55B0 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 */

__int64 __fastcall CIconListControl::v_DrawContent(CIconListControl *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  CIconListControl *v6; // rdi
  int v7; // ebx
  int v8; // r12d
  __int64 (__fastcall *v9)(__int64); // rax
  __int64 v10; // rsi
  int v11; // esi
  int v12; // eax
  char v13; // bp
  int v14; // r13d
  int v15; // r14d
  __int64 v16; // kr00_8
  LONG v17; // ecx
  WCHAR *v18; // rbx
  int v20; // r8d
  LONG right; // eax
  LONG left; // r9d
  int Mirrored; // eax
  int i; // r14d
  int v25; // r14d
  LONG v26; // r13d
  __int64 v27; // rdx
  char *v28; // rdx
  __int64 v29; // rcx
  char *v30; // rax
  rsize_t v31; // rsi
  char *v32; // rax
  char *v33; // rbx
  UINT DrawTextFlags; // eax
  UINT v35; // esi
  COLORREF TextColor; // eax
  int y; // [rsp+20h] [rbp-A8h]
  char v38; // [rsp+30h] [rbp-98h]
  unsigned int v39; // [rsp+34h] [rbp-94h]
  int v40; // [rsp+38h] [rbp-90h]
  int v41; // [rsp+40h] [rbp-88h]
  char *v44; // [rsp+50h] [rbp-78h] BYREF
  LPCWSTR lpchText; // [rsp+58h] [rbp-70h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v7 = *((_DWORD *)v6 + 97) + *((_DWORD *)v6 + 95);
  v8 = 0;
  v9 = (__int64 (__fastcall *)(__int64))qword_180678990;
  v10 = *((_QWORD *)v6 + 43);
  if ( qword_180678990 == -1 )
  {
    GetProcFromComCtl32(&qword_180678990, "ImageList_GetImageCount");
    v9 = (__int64 (__fastcall *)(__int64))qword_180678990;
  }
  if ( v9 )
    v11 = v9(v10);
  else
    v11 = 0;
  v12 = *((_DWORD *)v6 + 99);
  v13 = 0;
  v38 = 0;
  if ( v12 <= 0 )
  {
    if ( v12 == -1 )
    {
      v20 = *((_DWORD *)v6 + 97);
      right = a3->right;
      left = a3->left;
      if ( right - a3->left < v11 * *((_DWORD *)v6 + 95) + v20 * (v11 - 1) )
      {
        v13 = 1;
        v38 = 1;
        *((_BYTE *)v6 + 408) = 1;
        v11 = (v20 + right - left) / v7;
        if ( v11 > 1 )
          --v11;
      }
    }
  }
  else if ( v12 < v11 )
  {
    v11 = *((_DWORD *)v6 + 99);
  }
  v14 = *((_DWORD *)v6 + 100);
  v15 = a5;
  if ( v11 > v14 )
    v14 = v11;
  v16 = a3->bottom - *((_DWORD *)v6 + 96) - a3->top;
  v41 = v14;
  if ( a5 )
  {
    v8 = v7 * v14;
    if ( *((_BYTE *)v6 + 377) )
      v8 = -v8;
  }
  else
  {
    v17 = a3->left;
    if ( *((_BYTE *)v6 + 377) )
    {
      if ( *((_BYTE *)v6 + 376) && v11 == 1 )
      {
        if ( v17 <= a3->right - *((_DWORD *)v6 + 95) )
          v17 = a3->right - *((_DWORD *)v6 + 95);
        v40 = v17;
      }
      else
      {
        v40 = a3->right - *((_DWORD *)v6 + 95);
      }
      lpchText = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
      Mirrored = ImageList_GetMirrored(*((struct _IMAGELIST **)v6 + 43), (struct IImageList **)&lpchText);
      v39 = Mirrored;
      if ( Mirrored < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD5,
          (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)Mirrored,
          y);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
        return v39;
      }
      if ( v11 > 0 )
      {
        for ( i = 0; i < v11; ++i )
        {
          ImageList_MirroredDraw(
            (struct IImageList *)lpchText,
            i,
            a2,
            v8 + v40,
            (((int)v16 - HIDWORD(v16)) >> 1) + a3->top,
            1u);
          v8 -= v7;
        }
        v6 = *(CIconListControl **)&rcDst.left;
        v13 = v38;
        v15 = a5;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
    }
    else if ( v11 > 0 )
    {
      v25 = 0;
      v26 = a3->left;
      do
      {
        ImageList_Draw(*((HIMAGELIST *)v6 + 43), v25, a2, v8 + v26, (((int)v16 - HIDWORD(v16)) >> 1) + a3->top, 0);
        v8 += v7;
        ++v25;
      }
      while ( v25 < v11 );
      v13 = v38;
      v15 = a5;
      v14 = v41;
    }
  }
  v18 = 0LL;
  lpchText = 0LL;
  if ( v11 == 1 && (*((_BYTE *)v6 + 392) & 2) == 0 && (v27 = *((_QWORD *)v6 + 45)) != 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v44,
      v27,
      -1LL);
    v28 = v44;
  }
  else
  {
    if ( !v13 )
      goto LABEL_15;
    v29 = 0x7FFFFFFFLL;
    v30 = (char *)&unk_180604158;
    do
    {
      if ( !*(_WORD *)v30 )
        break;
      v30 += 2;
      --v29;
    }
    while ( v29 );
    v31 = 2 * ((v30 - (char *)&unk_180604158) >> 1);
    v32 = (char *)CoTaskMemAlloc(v31 + 2);
    v33 = v32;
    if ( v32 )
    {
      memcpy_s(v32, v31 + 2, &unk_180604158, v31);
      *(_WORD *)&v33[v31] = 0;
    }
    v28 = v33;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpchText,
    v28);
  v18 = (WCHAR *)lpchText;
  if ( !lpchText )
  {
LABEL_15:
    if ( v15 )
    {
      if ( v14 )
      {
        a3->right = a3->left + v14 * *((_DWORD *)v6 + 95) + *((_DWORD *)v6 + 97) * (v14 - 1);
        a3->bottom = *((_DWORD *)v6 + 96);
      }
      else
      {
        *(_QWORD *)&a3->right = 0LL;
      }
    }
    goto LABEL_16;
  }
  CopyRect(&rcDst, a3);
  if ( *((_BYTE *)v6 + 377) )
    rcDst.right += v8;
  else
    rcDst.left += v8;
  DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(v6, a4, v15, a2);
  v35 = DrawTextFlags;
  if ( (*((_DWORD *)v6 + 36) & 0x100) != 0 )
  {
    TextColor = GetTextColor(a2);
    DUIDrawShadowText(a2, v18, 0xFFFFFFFFLL, &rcDst, v35, TextColor);
  }
  else
  {
    DrawTextW(a2, v18, -1, &rcDst, DrawTextFlags);
  }
  if ( v15 )
  {
    rcDst.left = a3->left;
    CopyRect(a3, &rcDst);
  }
LABEL_16:
  if ( v18 )
    CoTaskMemFree(v18);
  return 0LL;
}
