/*
 * XREFs of _lambda_0dc6baa33f49437edd95023d912a795a_::__lambda_0dc6baa33f49437edd95023d912a795a_ @ 0x18006DC00
 * Callers:
 *     ?Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18019A860 (-Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::Invoke_::_1_::dtor$5 @ 0x18019AB6C (_SystemSettings--PenSettings--DevicesPenSetDesktopAppBase--Invoke_--_1_--dtor$5.c)
 *     ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801AD8C0 (-Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CImagePicker::Invoke_::_1_::dtor$4 @ 0x1801ADAD5 (_SystemSettings--DataModel--CImagePicker--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_0dc6baa33f49437edd95023d912a795a_::__lambda_0dc6baa33f49437edd95023d912a795a_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
