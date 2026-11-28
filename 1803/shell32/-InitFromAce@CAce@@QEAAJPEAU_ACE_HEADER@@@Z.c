/*
 * XREFs of ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x180027E9C
 * Callers:
 *     ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x180027924 (-CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x180027DDC (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

__int64 __fastcall CAce::InitFromAce(CAce *this, struct _ACE_HEADER *a2)
{
  BYTE *v4; // rdx
  BYTE AceType; // cl
  DWORD LengthSid; // eax

  v4 = 0LL;
  if ( !a2 )
    return 2147942487LL;
  AceType = a2->AceType;
  if ( a2->AceType == 9 )
  {
    LengthSid = GetLengthSid(&a2[2]);
    AceType = a2->AceType;
    v4 = &a2[2].AceType + LengthSid;
  }
  return CAce::_Init(this, &a2[2], *(_DWORD *)&a2[1], a2->AceFlags, AceType, a2->AceSize, v4);
}
