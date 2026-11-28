/*
 * XREFs of ??0CStandardEnum@@QAE@ABU_GUID@@HHHPAXP6GX1PBXK@Z@Z @ 0x69CBC618
 * Callers:
 *     ?Clone@CStandardEnum@@UAGJPAPAVIEnumGeneric@@@Z @ 0x69CBC740 (-Clone@CStandardEnum@@UAGJPAPAVIEnumGeneric@@@Z.c)
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPAPAUIEnumConnectionPoints@@KZZ @ 0x69CBC7E5 (-CreateInstance_IEnumConnectionPoints@@YAJPAPAUIEnumConnectionPoints@@KZZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0IEnumGeneric@@QAE@XZ @ 0x69CBC69B (--0IEnumGeneric@@QAE@XZ.c)
 */

CStandardEnum *__thiscall CStandardEnum::CStandardEnum(
        CStandardEnum *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        int a5,
        void *a6,
        void (__stdcall *a7)(void *, const void *, unsigned int))
{
  int v8; // edi
  int v10; // [esp-4h] [ebp-10h]

  IEnumGeneric::IEnumGeneric(this);
  *(_DWORD *)this = &CStandardEnum::`vftable';
  *((_DWORD *)this + 1) = 1;
  *(struct _GUID *)((char *)this + 8) = *a2;
  v8 = 0;
  *((_DWORD *)this + 7) = a5;
  *((_DWORD *)this + 6) = a4;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = a3;
  *((_DWORD *)this + 10) = a6;
  *((_DWORD *)this + 12) = a7;
  *((_DWORD *)this + 11) = 0;
  if ( a3 && a6 && a4 > 0 )
  {
    do
    {
      v10 = *(_DWORD *)(v8 * *((_DWORD *)this + 7) + *((_DWORD *)this + 10));
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
      ++v8;
    }
    while ( v8 < *((_DWORD *)this + 6) );
  }
  return this;
}
