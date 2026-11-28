/*
 * XREFs of ??_E?$__base@$$A6AJJPEAUIInspectable@@@Z@__function@wistd@@UEAAPEAXI@Z @ 0x18011D540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__base<long (long,IInspectable *)>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<long (long,IInspectable *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
