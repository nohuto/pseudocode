/*
 * XREFs of CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x1803DA9B0
 * Callers:
 *     BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x1803D8CB4 (BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021644 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x1803DAB24 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft.c)
 */

_QWORD *__fastcall CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(a1);
  *a1 = &off_1805C2278;
  a1[2] = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 2);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 3);
  return a1;
}
