/*
 * XREFs of sub_1803519E0 @ 0x1803519E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CDBurn_DriveSupportedForDataBurn_0 @ 0x1801C895C (SHELL32_CDBurn_DriveSupportedForDataBurn_0.c)
 *     SHELL32_CDBurn_GetCDInfo_0 @ 0x1801C8A24 (SHELL32_CDBurn_GetCDInfo_0.c)
 *     SHELL32_CDBurn_IsBlankDisc_0 @ 0x1801C8DD4 (SHELL32_CDBurn_IsBlankDisc_0.c)
 */

__int64 __fastcall sub_1803519E0(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rcx
  __int64 v4; // rcx
  unsigned int v5; // edx
  _DWORD *v6; // rax
  __int64 v7; // r8
  unsigned int v8; // ebx
  unsigned int *v9; // rax
  int v11; // [rsp+48h] [rbp+10h] BYREF
  DWORD v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( sub_18004640C(a1) )
  {
    v4 = v3[72];
    v5 = 0;
    v6 = &unk_1806375A4;
    v7 = 8LL;
    do
    {
      if ( (*(_DWORD *)(v4 + 56) & *(v6 - 1)) != 0 )
        v5 |= *v6;
      v6 += 2;
      --v7;
    }
    while ( v7 );
    v8 = 5;
    if ( (v5 & 5) != 5 )
    {
      v8 = 3;
      if ( (v5 & 3) != 3 )
      {
        if ( (v5 & 1) != 0 )
        {
          v8 = 1;
        }
        else
        {
          v8 = v5;
          if ( (v5 & 8) != 0 )
            v8 = 8;
        }
      }
    }
    if ( (*(_DWORD *)(v4 + 48) & 0x20000000) == 0
      && (unsigned int)SHELL32_CDBurn_DriveSupportedForDataBurn_0(*(_QWORD *)(v4 + 8))
      && (unsigned int)SHELL32_CDBurn_IsBlankDisc_0(*(_QWORD *)(*(_QWORD *)(a1 + 576) + 8LL))
      && (int)SHELL32_CDBurn_GetCDInfo_0(*(_QWORD *)(*(_QWORD *)(a1 + 576) + 8LL), &v12, &v11) >= 0 )
    {
      v9 = dword_180637540;
      v8 = 0;
      while ( v11 != *v9 )
      {
        v2 = (unsigned int)(v2 + 1);
        v9 += 2;
        if ( (unsigned int)v2 >= 0xC )
          return v8;
      }
      return dword_180637540[2 * v2 + 1];
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v3 + 536LL))(v3) != 0;
  }
  return v8;
}
