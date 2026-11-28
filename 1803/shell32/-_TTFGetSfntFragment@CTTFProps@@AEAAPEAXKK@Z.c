/*
 * XREFs of ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1800C2C3C
 * Callers:
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800C2BD8 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800C2C94 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1800C30A4 (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTTFProps::_TTFGetSfntFragment(CTTFProps *this, unsigned int a2, unsigned int a3)
{
  __int64 v4; // r10
  unsigned int v6; // ecx
  signed int v7; // eax
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned int v13; // r9d

  v4 = 0LL;
  v6 = a2;
  if ( *((_DWORD *)this + 9) && a2 < *((_DWORD *)this + 11) )
  {
    v6 = -1;
    v13 = a2 + *((_DWORD *)this + 12);
    if ( v13 >= a2 )
      v6 = a2 + *((_DWORD *)this + 12);
    v7 = v13 < a2 ? 0x80070216 : 0;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    v8 = v6;
    v9 = v6 + (unsigned __int64)a3;
    if ( v9 >= v8 && v9 <= *((unsigned int *)this + 8) )
    {
      v10 = *((_QWORD *)this + 3);
      if ( v8 + v10 < v10 )
        return 0LL;
      else
        return v8 + v10;
    }
  }
  return v4;
}
