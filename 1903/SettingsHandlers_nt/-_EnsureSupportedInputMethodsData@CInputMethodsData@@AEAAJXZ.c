/*
 * XREFs of ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180145F88
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1801458F4 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x180120DA4 (--0CSupportedInputMethodsData@@QEAA@PEBG@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180121238 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801FA8E0 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputMethodsData::_EnsureSupportedInputMethodsData(CInputMethodsData *this)
{
  int v1; // edi
  CSupportedInputMethodsData *v2; // rax
  CSupportedInputMethodsData *v3; // rbx
  HMODULE *v4; // rcx

  v1 = 0;
  if ( !*(&xmmword_180368A20 + 1) )
  {
    v2 = (CSupportedInputMethodsData *)operator new(0x248uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 )
      v3 = CSupportedInputMethodsData::CSupportedInputMethodsData(v2, (const unsigned __int16 *)qword_180368A08);
    else
      v3 = 0LL;
    if ( v3 )
    {
      v1 = CSupportedInputMethodsData::Initialize(v3);
      if ( v1 < 0 )
      {
        CSupportedInputMethodsData::`scalar deleting destructor'((HMODULE *)v3);
      }
      else
      {
        v4 = (HMODULE *)*(&xmmword_180368A20 + 1);
        *(&xmmword_180368A20 + 1) = 0LL;
        if ( v4 )
          CSupportedInputMethodsData::`scalar deleting destructor'(v4);
        *(&xmmword_180368A20 + 1) = v3;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v1;
}
