/*
 * XREFs of ??_E?$__func@V_lambda_beb4fad464f10757ed59469ee0ae8c52_@@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@__function@wistd@@UEAAPEAXI@Z @ 0x18011E260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_beb4fad464f10757ed59469ee0ae8c52_,long (Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
