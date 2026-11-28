/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180012620
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18001277C (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_s_0 @ 0x180113390 (memcpy_s_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1801EE060 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x1801EE1E8 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x1803E4EA0 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ImageList_Draw @ 0x180530370 (ImageList_Draw.c)
 */

__int64 __fastcall CIconListControl::v_DrawContent(CIconListControl *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  CIconListControl *v6; // rdi
  int v7; // r12d
  int v8; // ebx
  int v9; // r15d
  __int64 (__fastcall *v10)(__int64); // rax
  __int64 v11; // rsi
  int v12; // esi
  int v13; // eax
  int v14; // r13d
  int v15; // ecx
  LONG left; // ebx
  WCHAR *v17; // rbx
  int v19; // r8d
  int v20; // eax
  int Mirrored; // r12d
  int v22; // r12d
  __int64 v23; // rdx
  char *v24; // rdx
  __int64 v25; // rcx
  char *v26; // rax
  rsize_t v27; // rsi
  char *v28; // rax
  char *v29; // rbx
  UINT DrawTextFlags; // eax
  UINT v31; // esi
  COLORREF TextColor; // eax
  int y; // [rsp+20h] [rbp-51h]
  char v34; // [rsp+30h] [rbp-41h]
  int v35; // [rsp+34h] [rbp-3Dh]
  int v36; // [rsp+38h] [rbp-39h]
  char *v39; // [rsp+50h] [rbp-21h] BYREF
  LPCWSTR lpchText; // [rsp+58h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v6 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v7 = 0;
  v8 = *((_DWORD *)v6 + 97) + *((_DWORD *)v6 + 95);
  v9 = 0;
  v10 = (__int64 (__fastcall *)(__int64))qword_18067BCC8;
  v11 = *((_QWORD *)v6 + 43);
  v35 = v8;
  if ( qword_18067BCC8 == -1 )
  {
    GetProcFromComCtl32(&qword_18067BCC8, "ImageList_GetImageCount");
    v10 = (__int64 (__fastcall *)(__int64))qword_18067BCC8;
  }
  if ( v10 )
    v12 = v10(v11);
  else
    v12 = 0;
  v13 = *((_DWORD *)v6 + 99);
  v34 = 0;
  if ( v13 <= 0 )
  {
    if ( v13 == -1 )
    {
      v19 = *((_DWORD *)v6 + 97);
      if ( a3->right - a3->left < v12 * *((_DWORD *)v6 + 95) + v19 * (v12 - 1) )
      {
        v20 = v19 + a3->right - a3->left;
        v34 = 1;
        *((_BYTE *)v6 + 408) = 1;
        v12 = v20 / v8;
        if ( v20 / v8 > 1 )
          --v12;
      }
    }
  }
  else
  {
    if ( v13 >= v12 )
      v13 = v12;
    v12 = v13;
  }
  v14 = v12;
  if ( v12 <= *((_DWORD *)v6 + 100) )
    v14 = *((_DWORD *)v6 + 100);
  v15 = (a3->bottom - a3->top - *((_DWORD *)v6 + 96)) / 2;
  v36 = v15;
  if ( a5 )
  {
    v9 = v8 * v14;
    if ( *((_BYTE *)v6 + 377) )
      v9 = -v9;
LABEL_14:
    v17 = 0LL;
    lpchText = 0LL;
    if ( v12 == 1 && (*((_BYTE *)v6 + 392) & 2) == 0 && (v23 = *((_QWORD *)v6 + 45)) != 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v39,
        v23,
        -1LL);
      v24 = v39;
    }
    else
    {
      if ( !v34 )
        goto LABEL_16;
      v25 = 0x7FFFFFFFLL;
      v26 = (char *)&unk_1806080FC;
      do
      {
        if ( !*(_WORD *)v26 )
          break;
        v26 += 2;
        --v25;
      }
      while ( v25 );
      v27 = 2 * ((v26 - (char *)&unk_1806080FC) >> 1);
      v28 = (char *)CoTaskMemAlloc(v27 + 2);
      v29 = v28;
      if ( v28 )
      {
        memcpy_s_0(v28, v27 + 2, &unk_1806080FC, v27);
        *(_WORD *)&v29[v27] = 0;
      }
      v24 = v29;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &lpchText,
      v24);
    v17 = (WCHAR *)lpchText;
    if ( lpchText )
    {
      CopyRect(&rcDst, a3);
      if ( *((_BYTE *)v6 + 377) )
        rcDst.right += v9;
      else
        rcDst.left += v9;
      DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(v6, a4, a5, a2);
      v31 = DrawTextFlags;
      if ( (*((_DWORD *)v6 + 36) & 0x100) != 0 )
      {
        TextColor = GetTextColor(a2);
        DUIDrawShadowText(a2, v17, 0xFFFFFFFFLL, &rcDst, v31, TextColor);
      }
      else
      {
        DrawTextW(a2, v17, -1, &rcDst, DrawTextFlags);
      }
      if ( a5 )
      {
        rcDst.left = a3->left;
        CopyRect(a3, &rcDst);
      }
      goto LABEL_61;
    }
LABEL_16:
    if ( a5 )
    {
      if ( v14 )
      {
        a3->right = a3->left + *((_DWORD *)v6 + 95) * v14 + *((_DWORD *)v6 + 97) * (v14 - 1);
        a3->bottom = *((_DWORD *)v6 + 96);
LABEL_61:
        if ( v17 )
          CoTaskMemFree(v17);
        return 0LL;
      }
      *(_QWORD *)&a3->right = 0LL;
    }
    return 0LL;
  }
  left = a3->left;
  if ( !*((_BYTE *)v6 + 377) )
  {
    if ( v12 > 0 )
    {
      do
      {
        ImageList_Draw(*((HIMAGELIST *)v6 + 43), v7, a2, left + v9, a3->top + v15, 0);
        v15 = v36;
        v9 += v35;
        ++v7;
      }
      while ( v7 < v12 );
    }
    goto LABEL_14;
  }
  if ( *((_BYTE *)v6 + 376) && v12 == 1 )
  {
    if ( left <= a3->right - *((_DWORD *)v6 + 95) )
      left = a3->right - *((_DWORD *)v6 + 95);
  }
  else
  {
    left = a3->right - *((_DWORD *)v6 + 95);
  }
  lpchText = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
  Mirrored = ImageList_GetMirrored(*((struct _IMAGELIST **)v6 + 43), (struct IImageList **)&lpchText);
  if ( Mirrored >= 0 )
  {
    v22 = 0;
    if ( v12 > 0 )
    {
      do
      {
        ImageList_MirroredDraw((struct IImageList *)lpchText, v22, a2, left + v9, a3->top + v36, 1u);
        v9 -= v35;
        ++v22;
      }
      while ( v22 < v12 );
      v6 = *(CIconListControl **)&rcDst.left;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBD5,
    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)Mirrored,
    y);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
  return (unsigned int)Mirrored;
}
