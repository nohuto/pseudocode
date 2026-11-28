/*
 * XREFs of ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x180084EAC
 * Callers:
 *     ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x180084E08 (-CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x180257F0C (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

__int64 __fastcall CAce::InitFromAce(ACCESS_MASK *this, struct _ACE_HEADER *a2)
{
  BYTE AceType; // r14
  struct _ACE_HEADER *v5; // rsi
  signed int Error; // ebx
  WORD AceSize; // r12
  BYTE AceFlags; // r13
  DWORD v9; // r15d
  HLOCAL v10; // rax
  void *v11; // rbp
  bool v12; // zf
  unsigned int v13; // eax
  DWORD LengthSid; // eax
  struct _ACE_HEADER v16; // [rsp+78h] [rbp+10h]

  if ( a2 )
  {
    AceType = a2->AceType;
    v5 = a2 + 2;
    if ( a2->AceType == 9 )
    {
      LengthSid = GetLengthSid(&a2[2]);
      return (unsigned int)CAce::_Init(
                             (CAce *)this,
                             v5,
                             *(_DWORD *)&a2[1],
                             a2->AceFlags,
                             a2->AceType,
                             a2->AceSize,
                             &v5->AceType + LengthSid);
    }
    else
    {
      Error = -2147024809;
      AceSize = a2->AceSize;
      AceFlags = a2->AceFlags;
      v16 = a2[1];
      if ( a2 != (struct _ACE_HEADER *)-8LL )
      {
        *((_QWORD *)this + 1) = 0LL;
        if ( IsValidSid(&a2[2]) )
        {
          v9 = GetLengthSid(v5);
          Error = -2147024882;
          v10 = LocalAlloc(0x40u, v9);
          v11 = v10;
          if ( v10 )
          {
            if ( CopySid(v9, v10, v5) )
            {
              Error = 0;
            }
            else
            {
              Error = ResultFromKnownLastError();
              if ( Error < 0 )
              {
                LocalFree(v11);
LABEL_9:
                if ( Error >= 0 )
                {
                  this[1] = (ACCESS_MASK)v16;
                  *(_BYTE *)this = AceType;
                  *((_BYTE *)this + 1) = AceFlags;
                  *((_WORD *)this + 1) = AceSize;
                  RtlMapGenericMask(this + 1, (PGENERIC_MAPPING)&GenericMapping);
                  v12 = *(_BYTE *)this == 0;
                  v13 = 0x80000000;
                  this[7] = 0x80000000;
                  if ( v12 || *(_BYTE *)this == 9 )
                  {
                    v13 = -2147483647;
                    this[7] = -2147483647;
                  }
                  if ( (*((_BYTE *)this + 1) & 0x10) != 0 )
                    this[7] = v13 | 0x20;
                }
                return (unsigned int)Error;
              }
            }
            *((_QWORD *)this + 1) = v11;
            goto LABEL_9;
          }
        }
      }
    }
    return (unsigned int)Error;
  }
  return 2147942487LL;
}
