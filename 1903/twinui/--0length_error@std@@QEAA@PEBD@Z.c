/*
 * XREFs of ??0length_error@std@@QEAA@PEBD@Z @ 0x1800AF044
 * Callers:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800AF144 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x1800B00AB (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

void __fastcall std::length_error::length_error(std::out_of_range *this, char *_Message)
{
  char *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = _Message;
  exception::exception(this, (const char *const *)&v3);
  this->__vftable = (std::out_of_range_vtbl *)std::length_error::`vftable';
}
