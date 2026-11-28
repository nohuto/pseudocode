/*
 * XREFs of ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ @ 0x1801FB154
 * Callers:
 *     _EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread_::_1_::dtor$0 @ 0x1801FB8C7 (_EnterpriseChromeServiceProvider--StartEnterpriseChromeManagerThread_--_1_--dtor$0.c)
 * Callees:
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x1801FB438 (--_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z.c)
 */

void __fastcall CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>::~CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>(
        CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA> *this,
        unsigned int a2)
{
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *obj; // rax

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
    EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(obj, a2);
}
