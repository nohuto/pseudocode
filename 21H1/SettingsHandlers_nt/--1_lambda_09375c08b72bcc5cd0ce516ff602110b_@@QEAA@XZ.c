/*
 * XREFs of ??1_lambda_09375c08b72bcc5cd0ce516ff602110b_@@QEAA@XZ @ 0x1800E7C88
 * Callers:
 *     _wil::cloud_store::load_Windows::Data::LunarCalendar__::_1_::dtor$2 @ 0x180249749 (_wil--cloud_store--load_Windows--Data--LunarCalendar__--_1_--dtor$2.c)
 *     _wil::cloud_store::load_Windows::Data::LunarCalendar__::_1_::dtor$5 @ 0x18024975B (_wil--cloud_store--load_Windows--Data--LunarCalendar__--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall _lambda_09375c08b72bcc5cd0ce516ff602110b_::~_lambda_09375c08b72bcc5cd0ce516ff602110b_(void **this)
{
  if ( (unsigned __int64)this[6] >= 0x10 )
    operator delete(this[3]);
  this[5] = 0LL;
  this[6] = (void *)15;
  *((_BYTE *)this + 24) = 0;
}
