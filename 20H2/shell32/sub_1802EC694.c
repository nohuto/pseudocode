/*
 * XREFs of sub_1802EC694 @ 0x1802EC694
 * Callers:
 *     sub_1802EBCFC @ 0x1802EBCFC (sub_1802EBCFC.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1802999C8 @ 0x1802999C8 (sub_1802999C8.c)
 *     sub_180299A84 @ 0x180299A84 (sub_180299A84.c)
 *     sub_180299B50 @ 0x180299B50 (sub_180299B50.c)
 *     sub_1802ED6A8 @ 0x1802ED6A8 (sub_1802ED6A8.c)
 */

__int64 __fastcall sub_1802EC694(__int64 a1, unsigned int a2, int a3, int a4, __int64 *a5)
{
  int v9; // ebp
  int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 *v15; // r14
  int v16; // esi
  int v17; // edi
  __int64 v18; // rax
  int v20; // [rsp+50h] [rbp+8h] BYREF

  v9 = sub_1802999C8(*(_QWORD *)(a1 + 16), &v20);
  if ( v9 >= 0 )
  {
    v10 = v20;
    v9 = sub_180299A84(*(_QWORD *)(a1 + 16), v20 - 1, &v20);
    if ( v9 >= 0 )
    {
      v13 = a3;
      if ( a3 <= a4 )
        v13 = a4;
      if ( v10 == 1 )
      {
        if ( v20 == a4 && !a3 )
          return (unsigned int)v9;
      }
      else if ( v13 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11) + 80)
             || v13 <= v20
             || v13 <= (int)sub_180299B50(a2, v14) )
      {
        return (unsigned int)v9;
      }
      v15 = a5;
      if ( *a5 )
        v16 = *(_DWORD *)*a5;
      else
        v16 = 0;
      v17 = 0;
      if ( v16 > 0 )
      {
        while ( 1 )
        {
          v18 = sub_1800A0920(*v15, v17);
          if ( *(_QWORD *)(v18 + 48) || *(_QWORD *)(v18 + 56) )
            break;
          if ( ++v17 >= v16 )
            return (unsigned int)v9;
        }
        return (unsigned int)sub_1802ED6A8(a1, (unsigned int)v13);
      }
    }
  }
  return (unsigned int)v9;
}
