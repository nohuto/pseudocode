/*
 * XREFs of ??0ResultException@wil@@QAE@ABUFailureInfo@1@@Z @ 0x6998163C
 * Callers:
 *     ?ThrowResultExceptionInternal@details@wil@@YGXABUFailureInfo@2@@Z @ 0x699821A0 (-ThrowResultExceptionInternal@details@wil@@YGXABUFailureInfo@2@@Z.c)
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x69A1E403 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 */

wil::ResultException *__thiscall wil::ResultException::ResultException(
        wil::ResultException *this,
        const struct wil::FailureInfo *a2)
{
  wil::StoredFailureInfo *v3; // ecx
  wil::ResultException *result; // eax

  *((_DWORD *)this + 1) = 0;
  v3 = (wil::ResultException *)((char *)this + 12);
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &wil::ResultException::`vftable';
  *((_DWORD *)v3 + 20) = 0;
  *((_DWORD *)v3 + 21) = 0;
  wil::StoredFailureInfo::SetFailureInfo(v3, a2);
  *((_DWORD *)this + 25) = 0;
  result = this;
  *((_DWORD *)this + 26) = 0;
  return result;
}
