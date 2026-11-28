/*
 * XREFs of ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x180027DDC
 * Callers:
 *     ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x180027E9C (-InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z.c)
 *     ?Init@CAce@@QEAAJPEAXKEE@Z @ 0x1801E1384 (-Init@CAce@@QEAAJPEAXKEE@Z.c)
 * Callees:
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x1800279BC (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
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
  int v11; // edi
  bool v12; // zf
  unsigned int v13; // eax
  DWORD v15; // eax
  SIZE_T v16; // rdx
  HLOCAL v17; // rax

  if ( !a2 )
    return 2147942487LL;
  v11 = AllocAndCopySid(a2, (void **)this + 1);
  if ( v11 >= 0 )
  {
    if ( Src )
    {
      v15 = GetLengthSid(a2) + 8;
      if ( a6 > v15 )
      {
        v16 = a6 - v15;
        *((_DWORD *)this + 6) = v16;
        v17 = LocalAlloc(0x40u, v16);
        *((_QWORD *)this + 2) = v17;
        if ( v17 )
          memcpy_0(v17, Src, *((unsigned int *)this + 6));
        else
          v11 = -2147024882;
      }
    }
    if ( v11 >= 0 )
    {
      *(_BYTE *)this = a5;
      *((_DWORD *)this + 1) = a3;
      *((_BYTE *)this + 1) = a4;
      *((_WORD *)this + 1) = a6;
      RtlMapGenericMask((PACCESS_MASK)this + 1, (PGENERIC_MAPPING)&GenericMapping);
      v12 = *(_BYTE *)this == 0;
      v13 = 0x80000000;
      *((_DWORD *)this + 7) = 0x80000000;
      if ( v12 || *(_BYTE *)this == 9 )
      {
        v13 = -2147483647;
        *((_DWORD *)this + 7) = -2147483647;
      }
      if ( (*((_BYTE *)this + 1) & 0x10) != 0 )
        *((_DWORD *)this + 7) = v13 | 0x20;
    }
  }
  return (unsigned int)v11;
}
