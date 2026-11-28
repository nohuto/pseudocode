/*
 * XREFs of ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180409028
 * Callers:
 *     _lambda_c8e52b1bfd58185acb85a54dffb4a5cc_::operator() @ 0x1800B1230 (_lambda_c8e52b1bfd58185acb85a54dffb4a5cc_--operator().c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall SHRegGetDWORDWithDefault(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, unsigned int *a5)
{
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, a2, a3, a5) < 0 )
    *a5 = a4;
}
