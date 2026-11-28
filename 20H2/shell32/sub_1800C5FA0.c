/*
 * XREFs of sub_1800C5FA0 @ 0x1800C5FA0
 * Callers:
 *     sub_18006D950 @ 0x18006D950 (sub_18006D950.c)
 *     sub_18010AA50 @ 0x18010AA50 (sub_18010AA50.c)
 *     sub_18055E510 @ 0x18055E510 (sub_18055E510.c)
 * Callees:
 *     sub_18006D600 @ 0x18006D600 (sub_18006D600.c)
 *     sub_18006DBD4 @ 0x18006DBD4 (sub_18006DBD4.c)
 *     sub_18006DC70 @ 0x18006DC70 (sub_18006DC70.c)
 *     sub_18006DF38 @ 0x18006DF38 (sub_18006DF38.c)
 *     sub_1800D7E80 @ 0x1800D7E80 (sub_1800D7E80.c)
 *     sub_1800D7F98 @ 0x1800D7F98 (sub_1800D7F98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180564958 @ 0x180564958 (sub_180564958.c)
 */

__int64 __fastcall sub_1800C5FA0(__int64 a1)
{
  HRESULT v1; // ebx
  IPropertyBag *v4; // rcx
  BOOL *v5; // r15
  BOOL *v6; // r12
  __int64 v7; // r14
  int v8; // esi
  LONG *v9; // rax
  unsigned int v10; // eax
  INT v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  BOOL value; // [rsp+80h] [rbp+40h] BYREF
  BOOL v14; // [rsp+88h] [rbp+48h] BYREF
  BOOL v15; // [rsp+90h] [rbp+50h] BYREF
  LONG v16; // [rsp+98h] [rbp+58h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 292) != 1 )
  {
    if ( *(_DWORD *)(a1 + 284) )
    {
      v4 = *(IPropertyBag **)(a1 + 240);
      if ( v4 )
      {
        value = 0;
        if ( PSPropertyBag_ReadBOOL(v4, (LPCWSTR)(a1 + 1896), &value) >= 0 )
        {
          if ( value )
          {
            LODWORD(v5) = 0;
            LODWORD(v6) = 0;
            v7 = 0LL;
            v1 = sub_18006DF38(a1, &v11);
            if ( v1 >= 0 )
            {
              v8 = sub_18006DBD4(a1, &v14);
              if ( v8 >= 0 )
              {
                v5 = &v14;
                v8 = sub_18006DC70(a1, &v15);
                if ( v8 >= 0 )
                {
                  v6 = &v15;
                  v8 = sub_18006D600(a1, &v16);
                  v9 = &v16;
                  if ( v8 < 0 )
                    v9 = 0LL;
                  v7 = (__int64)v9;
                }
              }
              v10 = sub_1800D7F98(a1);
              v1 = sub_1800D7E80(a1, v10, 1LL, &v12);
              if ( v1 >= 0 )
              {
                v1 = sub_180564958(v12, (unsigned int)&v11, (_DWORD)v5, (_DWORD)v6, v7);
                if ( v1 >= 0 && v8 >= 0 )
                  *(_DWORD *)(a1 + 284) = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                if ( v1 >= 0 && v8 < 0 )
                  return (unsigned int)v8;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v1;
}
