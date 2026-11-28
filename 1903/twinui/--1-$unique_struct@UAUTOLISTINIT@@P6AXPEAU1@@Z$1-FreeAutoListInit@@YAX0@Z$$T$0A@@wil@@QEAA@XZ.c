/*
 * XREFs of ??1?$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1?FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x180166C60
 * Callers:
 *     __lambda_fbc774cffb187dea143ab2e658b7dbf7_::operator()_::_1_::dtor$6 @ 0x180167605 (__lambda_fbc774cffb187dea143ab2e658b7dbf7_--operator()_--_1_--dtor$6.c)
 * Callees:
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x180167844 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 */

void __fastcall wil::unique_struct<AUTOLISTINIT,void (*)(AUTOLISTINIT *),&void FreeAutoListInit(AUTOLISTINIT *),std::nullptr_t,0>::~unique_struct<AUTOLISTINIT,void (*)(AUTOLISTINIT *),&void FreeAutoListInit(AUTOLISTINIT *),std::nullptr_t,0>(
        wil::unique_struct<AUTOLISTINIT,void (__cdecl*)(AUTOLISTINIT *),&FreeAutoListInit,std::nullptr_t,0> *this)
{
  SORTCOLUMN *rgSortColumns; // rcx

  ClearAutoListInit(this);
  CoTaskMemFree((LPVOID)this->rgStackKeys);
  rgSortColumns = (SORTCOLUMN *)this->rgSortColumns;
  this->rgStackKeys = 0LL;
  this->cStackKeys = 0;
  CoTaskMemFree(rgSortColumns);
  this->rgSortColumns = 0LL;
  this->cSortColumns = 0;
}
