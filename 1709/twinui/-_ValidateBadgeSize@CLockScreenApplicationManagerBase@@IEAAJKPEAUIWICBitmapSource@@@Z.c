/*
 * XREFs of ?_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IEAAJKPEAUIWICBitmapSource@@@Z @ 0x180494808
 * Callers:
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180492750 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateBadgeSize(
        CLockScreenApplicationManagerBase *this,
        unsigned int ulScale,
        IWICBitmapSource *pBitmapSource)
{
  __int64 result; // rax
  unsigned int v5; // edx
  CLockScreenApplicationManagerBase *width; // [rsp+30h] [rbp+8h] BYREF
  unsigned int height; // [rsp+40h] [rbp+18h] BYREF

  width = this;
  result = ((__int64 (__fastcall *)(IWICBitmapSource *, CLockScreenApplicationManagerBase **, unsigned int *))pBitmapSource->GetSize)(
             pBitmapSource,
             &width,
             &height);
  if ( (int)result >= 0 )
  {
    v5 = 24 * ulScale / 0x64;
    if ( v5 == (_DWORD)width && v5 == height )
      return 0LL;
    else
      return 2147942487LL;
  }
  return result;
}
