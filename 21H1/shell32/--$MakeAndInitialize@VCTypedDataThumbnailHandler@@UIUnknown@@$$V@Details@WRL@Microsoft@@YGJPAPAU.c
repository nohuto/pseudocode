/*
 * XREFs of ??$MakeAndInitialize@VCTypedDataThumbnailHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BE119F
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCTypedDataThumbnailHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BE1780 (-CreateInstance@-$SimpleClassFactory@VCTypedDataThumbnailHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUn.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIThumbnailProvider@@UIInitializeWithItem@@@WRL@Microsoft@@QAE@XZ @ 0x69BE1209 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIThumbnailProvider@@UIInitializeWithI.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CTypedDataThumbnailHandler,IUnknown,>(_DWORD *this)
{
  _DWORD **v2; // eax
  _DWORD **v3; // esi
  int v4; // edi

  *this = 0;
  v2 = (_DWORD **)operator new(0x14u);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IThumbnailProvider,IInitializeWithItem>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IThumbnailProvider,IInitializeWithItem>(v2);
  *v3 = &CTypedDataThumbnailHandler::`vftable'{for `IThumbnailProvider'};
  v3[4] = 0;
  v3[1] = &CTypedDataThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem>'};
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v3)(
         **v3,
         v3,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v3)[2])((*v3)[2], v3);
  return v4;
}
