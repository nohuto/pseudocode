/*
 * XREFs of ?GetPropertyValue@CCustomPropertyProviderWithMapImpl@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DEC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCustomPropertyProviderWithMapImpl::GetPropertyValue(
        CCustomPropertyProviderWithMapImpl *this,
        HSTRING hstrName,
        IInspectable **ppInspectableValue)
{
  char *v3; // rdi
  __int64 v4; // rbx
  PCWSTR StringRawBuffer; // rax

  *ppInspectableValue = 0LL;
  v3 = &this[-1].gap20;
  v4 = *(_QWORD *)&this[-1].gap20;
  StringRawBuffer = WindowsGetStringRawBuffer(hstrName, 0LL);
  return (*(__int64 (__fastcall **)(char *, PCWSTR, IInspectable **))(v4 + 80))(v3, StringRawBuffer, ppInspectableValue);
}
