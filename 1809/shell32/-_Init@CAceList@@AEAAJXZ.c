/*
 * XREFs of ?_Init@CAceList@@AEAAJXZ @ 0x18004FC40
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x18004F8B0 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 */

__int64 __fastcall CAceList::_Init(CAceList *this)
{
  HDPA v2; // rax
  int v3; // ebx
  BOOL v4; // edx
  __int64 result; // rax
  HDPA v6; // rax
  BOOL v7; // edx
  HDPA v8; // rax

  v2 = g_pfn_DPA_Create(5);
  *(_QWORD *)this = v2;
  v3 = 0;
  v4 = v2 != 0LL;
  result = v2 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    v6 = g_pfn_DPA_Create(5);
    *((_QWORD *)this + 1) = v6;
    v7 = v6 != 0LL;
    result = v6 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      v8 = g_pfn_DPA_Create(5);
      *((_QWORD *)this + 2) = v8;
      LOBYTE(v3) = v8 != 0LL;
      return v3 == 0 ? 0x8007000E : 0;
    }
  }
  return result;
}
