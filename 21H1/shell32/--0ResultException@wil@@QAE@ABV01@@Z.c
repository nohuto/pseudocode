/*
 * XREFs of ??0ResultException@wil@@QAE@ABV01@@Z @ 0x69981680
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@std@@QAE@ABV01@@Z @ 0x69981720 (--0exception@std@@QAE@ABV01@@Z.c)
 *     ?assign@shared_buffer@details@wil@@AAEXPAJI@Z @ 0x69A1E709 (-assign@shared_buffer@details@wil@@AAEXPAJI@Z.c)
 */

wil::ResultException *__thiscall wil::ResultException::ResultException(
        wil::ResultException *this,
        const struct wil::ResultException *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &wil::ResultException::`vftable';
  qmemcpy((char *)this + 12, (char *)a2 + 12, 0x50u);
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  wil::details::shared_buffer::assign(
    (wil::ResultException *)((char *)this + 92),
    *((int **)a2 + 23),
    *((_DWORD *)a2 + 24));
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  wil::details::shared_buffer::assign(
    (wil::ResultException *)((char *)this + 100),
    *((int **)a2 + 25),
    *((_DWORD *)a2 + 26));
  return this;
}
