/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801A0730
 * Callers:
 *     <none>
 * Callees:
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051908 (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

Microsoft::WRL::FtmBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
        Microsoft::WRL::FtmBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 9) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
