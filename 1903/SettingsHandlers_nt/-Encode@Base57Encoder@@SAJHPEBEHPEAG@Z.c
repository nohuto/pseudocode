/*
 * XREFs of ?Encode@Base57Encoder@@SAJHPEBEHPEAG@Z @ 0x18020ABC4
 * Callers:
 *     ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x18020A778 (-GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E3E8C (WPP_SF_D.c)
 *     ?_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z @ 0x18020ADAC (-_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z.c)
 */

__int64 __fastcall Base57Encoder::Encode(int a1, unsigned __int64 a2, int a3, unsigned __int16 *a4)
{
  __int64 v8; // rcx
  int v9; // ebp
  __int64 v11; // r14
  const unsigned __int8 *v12; // rdi
  unsigned __int64 v13; // rbx

  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_80596fed535f3d40974e0dc43104cdbc_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  v9 = 0;
  if ( a2 && a4 )
  {
    if ( a1 && a1 % 8 )
    {
      if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 2) != 0 )
        WPP_SF_(*(_QWORD *)(v8 + 16), 0xCu, &WPP_80596fed535f3d40974e0dc43104cdbc_Traceguids);
      return 2147942487LL;
    }
    else if ( a3 >= 11 * a1 / 8 + 1 )
    {
      *a4 = 0;
      v11 = a1 - 7;
      if ( a1 - 7 > 0 )
      {
        v12 = (const unsigned __int8 *)(a2 + 1);
        v13 = ~a2;
        while ( 1 )
        {
          v9 = Base57Encoder::_EncodeWord(
                 v12[6] | ((v12[5] | ((v12[4] | ((v12[3] | ((v12[2] | ((v12[1] | ((*v12 | ((unsigned __int64)*(v12 - 1) << 8)) << 8)) << 8)) << 8)) << 8)) << 8)) << 8),
                 a3,
                 a4);
          if ( v9 < 0 )
            break;
          v12 += 8;
          if ( (__int64)&v12[v13] >= v11 )
            goto LABEL_23;
        }
        *a4 = 0;
      }
LABEL_23:
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_80596fed535f3d40974e0dc43104cdbc_Traceguids, v9);
      return (unsigned int)v9;
    }
    else
    {
      if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 2) != 0 )
        WPP_SF_(*(_QWORD *)(v8 + 16), 0xDu, &WPP_80596fed535f3d40974e0dc43104cdbc_Traceguids);
      return 2147942522LL;
    }
  }
  else
  {
    if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 2) != 0 )
      WPP_SF_(*(_QWORD *)(v8 + 16), 0xBu, &WPP_80596fed535f3d40974e0dc43104cdbc_Traceguids);
    return 2147500035LL;
  }
}
