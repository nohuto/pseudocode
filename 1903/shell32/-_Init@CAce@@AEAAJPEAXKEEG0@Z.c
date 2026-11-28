/*
 * XREFs of ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x180231F20
 * Callers:
 *     ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x1800B9234 (-InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z.c)
 *     ?Init@CAce@@QEAAJPEAXKEE@Z @ 0x18022FCC0 (-Init@CAce@@QEAAJPEAXKEE@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x18022F650 (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CAce::_Init(
        CAce *this,
        void *a2,
        int a3,
        char a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        void *Src)
{
  int v12; // edi
  DWORD v13; // eax
  SIZE_T v14; // rdx
  HLOCAL v15; // rax
  bool v16; // zf
  unsigned int v17; // eax

  if ( !a2 )
    return 2147942487LL;
  v12 = AllocAndCopySid(a2, (void **)this + 1);
  if ( v12 >= 0 )
  {
    if ( Src )
    {
      v13 = GetLengthSid(a2) + 8;
      if ( a6 > v13 )
      {
        v14 = a6 - v13;
        *((_DWORD *)this + 6) = v14;
        v15 = LocalAlloc(0x40u, v14);
        *((_QWORD *)this + 2) = v15;
        if ( v15 )
          memcpy_0(v15, Src, *((unsigned int *)this + 6));
        else
          v12 = -2147024882;
      }
    }
    if ( v12 >= 0 )
    {
      *(_BYTE *)this = a5;
      *((_DWORD *)this + 1) = a3;
      *((_BYTE *)this + 1) = a4;
      *((_WORD *)this + 1) = a6;
      RtlMapGenericMask((PACCESS_MASK)this + 1, (PGENERIC_MAPPING)&GenericMapping);
      v16 = *(_BYTE *)this == 0;
      v17 = 0x80000000;
      *((_DWORD *)this + 7) = 0x80000000;
      if ( v16 || *(_BYTE *)this == 9 )
      {
        v17 = -2147483647;
        *((_DWORD *)this + 7) = -2147483647;
      }
      if ( (*((_BYTE *)this + 1) & 0x10) != 0 )
        *((_DWORD *)this + 7) = v17 | 0x20;
    }
  }
  return (unsigned int)v12;
}
