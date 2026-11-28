/*
 * XREFs of ??$MakeAndInitialize@VCExecuteTypeDelegator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDA6FF
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BDA880 (-CreateInstance@-$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CExecuteTypeDelegator@@QAE@XZ @ 0x69BDA7AB (--0CExecuteTypeDelegator@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CExecuteTypeDelegator,IUnknown,>(_DWORD *this)
{
  CExecuteTypeDelegator *v2; // eax
  int v3; // ebx
  CExecuteTypeDelegator *v4; // edi

  *this = 0;
  v2 = (CExecuteTypeDelegator *)operator new(0x58u);
  if ( !v2 )
    return -2147024882;
  v4 = CExecuteTypeDelegator::CExecuteTypeDelegator(v2);
  v3 = (**(int (__thiscall ***)(_DWORD, CExecuteTypeDelegator *, GUID *, _DWORD *))v4)(
         **(_DWORD **)v4,
         v4,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  (*(void (__thiscall **)(_DWORD, CExecuteTypeDelegator *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v3;
}
