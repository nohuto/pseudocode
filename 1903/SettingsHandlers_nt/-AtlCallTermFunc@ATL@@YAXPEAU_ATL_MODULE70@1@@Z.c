/*
 * XREFs of ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z @ 0x1800AA83C
 * Callers:
 *     ??1CComModule@ATL@@UEAA@XZ @ 0x180017DAC (--1CComModule@ATL@@UEAA@XZ.c)
 *     ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x1800A9D80 (--_GCComModule@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800AE184 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall ATL::AtlCallTermFunc(struct ATL::_ATL_MODULE70 *a1, int a2, unsigned int a3)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx

  if ( !a1 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC0000005LL, a2, a3);
    __debugbreak();
  }
  v4 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v4 )
  {
    do
    {
      ((void (__fastcall *)(_QWORD))*v4)(v4[1]);
      v5 = (_QWORD *)v4[2];
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  *((_QWORD *)a1 + 1) = 0LL;
}
