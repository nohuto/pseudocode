/*
 * XREFs of ?FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x1800189E8
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1800177C0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1800183FC (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAA.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18001E6A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::JumpView::FormatMrtResourceString(
        Windows::Internal::Shell::JumpView *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // rcx
  _WORD *v11; // rdx
  _WORD *v12; // r8
  char *v13; // rsi
  __int16 v14; // ax
  _WORD *v15; // rax
  void *v16; // rcx
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-30h]
  _WORD *v20; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-10h]
  __int64 v22; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_QWORD *)a3 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( this )
  {
    if ( CompareStringOrdinal((LPCWCH)this, 12, L"ms-resource:", 12, 1) != 2 || !a2 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)this + v7) );
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             &v20,
             v7);
      v9 = v8;
      if ( v8 < 0 )
      {
        v18 = 137LL;
        goto LABEL_28;
      }
      v10 = v7 + 1;
      v11 = v20;
      if ( v7 > 0x7FFFFFFE )
      {
        if ( v7 != -1LL )
          *v20 = 0;
      }
      else
      {
        v12 = v20;
        v13 = (char *)(this - (Windows::Internal::Shell::JumpView *)v20);
        do
        {
          if ( v10 == 1 )
            break;
          v14 = *(_WORD *)((char *)v12 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v12++ = v14;
          --v10;
        }
        while ( v10 );
        v15 = v12 - 1;
        if ( v10 )
          v15 = v12;
        *v15 = 0;
      }
      v21 = v7;
LABEL_15:
      v16 = 0LL;
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      *(_QWORD *)a3 = v11;
      v9 = 0;
      goto LABEL_16;
    }
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &v20,
           L"@{%s?%s}",
           a2,
           this);
    v9 = v8;
    if ( v8 < 0 )
    {
      v18 = 133LL;
      goto LABEL_28;
    }
LABEL_24:
    v11 = v20;
    goto LABEL_15;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v20,
         &word_1804A8493[1],
         -1LL);
  v9 = v8;
  if ( v8 >= 0 )
    goto LABEL_24;
  v18 = 125LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v8,
    v19);
  v16 = v20;
LABEL_16:
  if ( v16 )
  {
    CoTaskMemFree(v16);
    v20 = 0LL;
  }
  v21 = 0LL;
  v22 = 0LL;
  return v9;
}
