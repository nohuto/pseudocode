/*
 * XREFs of sub_18030EA88 @ 0x18030EA88
 * Callers:
 *     sub_1803059A0 @ 0x1803059A0 (sub_1803059A0.c)
 * Callees:
 *     sub_18030C2B4 @ 0x18030C2B4 (sub_18030C2B4.c)
 *     sub_18030C4A0 @ 0x18030C4A0 (sub_18030C4A0.c)
 *     sub_18030C540 @ 0x18030C540 (sub_18030C540.c)
 *     sub_18030C698 @ 0x18030C698 (sub_18030C698.c)
 */

__int64 __fastcall sub_18030EA88(unsigned __int64 a1, int a2, __int64 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rcx

  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
          sub_18030C4A0(a1, a3);
      }
      else
      {
        sub_18030C2B4(a1, a3);
      }
    }
    else
    {
      sub_18030C540(a1, a3);
    }
  }
  else
  {
    sub_18030C698(a1, a3);
  }
  v7 = *(_QWORD *)(a1 + 360);
  *(_BYTE *)(a1 + 536) = 0;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
}
