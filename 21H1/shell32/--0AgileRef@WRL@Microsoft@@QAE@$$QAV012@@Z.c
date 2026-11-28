/*
 * XREFs of ??0AgileRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x69AC63A3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430_____lambda_224e5c9277250ad8b13a2cc1e358c430___ @ 0x69993EE8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939_____lambda_1211f0d462f896258916c7e5174e7939___ @ 0x69994D4A (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___--CTaskW.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bb90d810bbe8ae1b694f714a1c89b0cf_____lambda_bb90d810bbe8ae1b694f714a1c89b0cf___ @ 0x69995BFA (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bb90d810bbe8a.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Microsoft::WRL::AgileRef::AgileRef(_DWORD *this, _DWORD *a2)
{
  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  return this;
}
